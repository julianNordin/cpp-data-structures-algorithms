#include "Sorting.h"
#include <chrono>
#include <random>
#include <vector>
#include <algorithm>
#include <numeric>

//random data generation
std::vector<int> Sorting::DataGeneration::random() {

	std::vector<int> randomIntVec(interval);
	std::srand(std::time(0));
	for (size_t i = 0; i < randomIntVec.size(); i++) {randomIntVec[i] = rand();}

	return randomIntVec;
}

//increasing data generation
std::vector<int> Sorting::DataGeneration::monotonouslyRising() {

	std::vector<int> rasingIntVec(interval);
	std::srand(std::time(0));
	int startValue = rand();
	std::iota(rasingIntVec.begin(), rasingIntVec.end(), startValue);
	
	return rasingIntVec;
}

//decreasing data generation
std::vector<int> Sorting::DataGeneration::monotonouslyDescending() {
	
	std::vector<int> descendingIntVec(interval);
	std::srand(std::time(0));
	int startValue = rand();
	for (auto it = descendingIntVec.begin(); it != descendingIntVec.end(); ++it) {*it = --startValue;}

	return descendingIntVec;
}

//constant data generation
std::vector<int> Sorting::DataGeneration::constant() {

    std::vector<int> constantIntVec(interval);
    int valueToFill = 12;
    std::fill(constantIntVec.begin(), constantIntVec.end(), valueToFill);

	return constantIntVec;
}


//Insertion sort
void Sorting::insertionsortFunc(std::vector<int>& data, int size) {
	
	for (int i = 1; i < size; ++i) {
		int currElement = data[i];
		int prevElementIndex= i - 1;

		while (prevElementIndex >= 0 && data[prevElementIndex] > currElement) {
			data[prevElementIndex + 1] = data[prevElementIndex];
			--prevElementIndex;
		}
		data[prevElementIndex + 1] = currElement;
	}	
}


//Selection sort
void Sorting::selectionsortFunc(std::vector<int>& data, int size) {

	for (int currElementIndex = 0; currElementIndex < size - 1; ++currElementIndex) {
		// Find the minimum element in the vector<int> data
		int minIndex = currElementIndex;
		for (int nextElementIndex = currElementIndex + 1; nextElementIndex < size; ++nextElementIndex) {
			if (data[nextElementIndex] < data[minIndex]) {
				minIndex = nextElementIndex;
			}
		}
		// Swapping minimum element with the current element
		std::swap(data[currElementIndex], data[minIndex]);
	}
}


//Right piovt quick sort
int Sorting::QuicksortRightPivot::partition(std::vector<int>& data, int low, int high) {

	int pivot = data[high];
	int i = low - 1;

	for (int j = low; j < high; ++j) {
		if (data[j] < pivot) {
			++i;
			std::swap(data[i], data[j]);
		}
	}

	std::swap(data[i + 1], data[high]);
	return i + 1;
}

void Sorting::QuicksortRightPivot::RightmostPivotFunc(std::vector<int>& data, int low, int high) {
	
	while (low < high) {
		int pivotIndex = partition(data, low, high);

		if (pivotIndex - low < high - pivotIndex) {
			RightmostPivotFunc(data, low, pivotIndex - 1);
			low = pivotIndex + 1;
		}else {
			RightmostPivotFunc(data, pivotIndex + 1, high);
			high = pivotIndex - 1;
		}
	}
}


//Median of three quick sort
int Sorting::QuicksortMOT::median(std::vector<int>& data, int low, int high) {

	int mid = low + (high - low) / 2;

	if (data[low] > data[mid]) {
		std::swap(data[low], data[mid]);
	}
	if (data[low] > data[high]) {
		std::swap(data[low], data[high]);
	}
	if (data[mid] > data[high]) {
		std::swap(data[mid], data[high]);
	}
	return mid;
}

int Sorting::QuicksortMOT::partition(std::vector<int>& data, int low, int high, int pivot) {

	while (low <= high) {
		while (data[low] < pivot) {
			low++;
		}
		while (data[high] > pivot) {
			high--;
		}
		if (low <= high) {
			std::swap(data[low], data[high]);
			low++;
			high--;
		}
	}
	return low;
}

void Sorting::QuicksortMOT::MedianOfThreeFunc(std::vector<int>& data, int low, int high) {

	if (low < high) {
		int pivotIndex = median(data, low, high);
		int partitionPivotIndex = partition(data, low, high,data[pivotIndex]);
		int partitionPivotIndexRhs = partitionPivotIndex - 1;

		MedianOfThreeFunc(data, low, partitionPivotIndexRhs);
		MedianOfThreeFunc(data, partitionPivotIndex, high);
	}
}