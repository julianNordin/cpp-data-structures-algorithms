#pragma once

#include <iostream>
#include <vector>


class Sorting {

public:

	Sorting () = default;

	struct DataGeneration {
		int interval;
		std::vector<int> random();
		std::vector<int> monotonouslyRising();
		std::vector<int> monotonouslyDescending();
		std::vector<int> constant();
	};

	void insertionsortFunc(std::vector<int>& data, int size);

	void selectionsortFunc(std::vector<int>& data, int size);

	struct QuicksortRightPivot {
		int partition(std::vector<int>& data, int low, int high);
		void RightmostPivotFunc(std::vector<int>& data, int low, int high);
	};

	struct QuicksortMOT {
		int median(std::vector<int>& data, int low, int high);
		int partition(std::vector<int>& data, int low, int high, int pivot);
		void MedianOfThreeFunc(std::vector<int>& data, int low, int high);
	};
};