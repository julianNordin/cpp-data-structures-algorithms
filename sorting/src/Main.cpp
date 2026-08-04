#include "Sorting.h"
#include <fstream>
#include <chrono>
#include <algorithm>


double average_value(const std::vector<double> data);
double std_dev(const std::vector<double> data);

int main() {
    const int SIZE = 10000;
    const int REPETITIONS = 10;
    const int SAMPLES = 5;


    Sorting::DataGeneration G;
    Sorting sortData;
    Sorting::QuicksortRightPivot quickSortData;
    Sorting::QuicksortMOT quickMOTsortData;
    std::vector<int> data;
    std::vector<int> copy;
    std::vector<double> period(SAMPLES);

    std::string file[] = { "SortingResult\\SelectionSort\\selectionSortRand.data",
                           "SortingResult\\SelectionSort\\selectionSortConst.data",
                           "SortingResult\\SelectionSort\\selectionSortInc.data",
                           "SortingResult\\SelectionSort\\selectionSortDec.data",
                           "SortingResult\\InsertionSort\\insertionSortRand.data",

                           "SortingResult\\InsertionSort\\insertionSortConst.data",
                           "SortingResult\\InsertionSort\\insertionSortInc.data",
                           "SortingResult\\InsertionSort\\insertionSortDec.data" ,
                           "SortingResult\\QuickSortRP\\quickSortRpRand.data",
                           "SortingResult\\QuickSortRP\\quickSortRpConst.data",                         
                           "SortingResult\\QuickSortRP\\quickSortRpInc.data",

                           "SortingResult\\QuickSortRP\\quickSortRpDec.data",
                           "SortingResult\\QuickSortMOT\\quickSortMotRand.data",
                           "SortingResult\\QuickSortMOT\\quickSortMotConst.data",
                           "SortingResult\\QuickSortMOT\\quickSortMotInc.data",
                           "SortingResult\\QuickSortMOT\\quickSortMotDec.data",

                           "SortingResult\\StandardSort\\standardSortRand.data",
                           "SortingResult\\StandardSort\\standardSortConst.data",
                           "SortingResult\\StandardSort\\standardSortInc.data",
                           "SortingResult\\StandardSort\\standardSortDec.data" }; 
    std::ofstream os;
    os.open(file[15], std::ios::out);

    if (os.is_open()) {

        os << "N\t" << "T[ms]\t" << "dev[ms]\t" << "Samples\n";
        std::cout << " N\t\t\t" << "  T[ms]\t\t\t  " << "dev[ms]\t\t" << "Samples\n";

        int increment = 0;
        for (int iter = 1; iter <= REPETITIONS; iter++) {
            increment++;    
            data.resize(SIZE * increment);         
            G.interval = data.size();

            //data = G.random();
            //data = G.constant();
            //data = G.monotonouslyRising();
            data = G.monotonouslyDescending();
            
            // perform x amount of samples within one iteration
            for (int i = 0; i < SAMPLES; i++) {
                
                copy = data;
                //std::cout << "\nStart " << std::is_sorted(copy.begin(), copy.end());              
                auto start = std::chrono::steady_clock::now();

                //sortData.selectionsortFunc(copy, copy.size());
                //sortData.insertionsortFunc(copy, copy.size());
                //quickSortData.RightmostPivotFunc(copy, 0, copy.size() - 1);
                quickMOTsortData.MedianOfThreeFunc(copy, 0, copy.size() - 1);
                //std::sort(copy.begin(), copy.end());
                
                auto end = std::chrono::steady_clock::now();
                period.push_back(std::chrono::duration<double, std::milli>(end - start).count());
                //std::cout << "\nEnd " << std::is_sorted(copy.begin(), copy.end());
               
            }
            // write each data iteration to file
            os << SIZE * increment << "\t" << average_value(period) << "\t" << std_dev(period) << "\t" << SAMPLES << '\n';

            std::cout << SIZE * increment << "\t\t  " << average_value(period) << "\t\t  " << std_dev(period) << "\t\t  " << SAMPLES << '\n';

        }
        os.close();
    }
    else { std::cout << "asdsadads"; }
}

double average_value(const std::vector<double> data) {

    double sum = 0;
    for (const auto& val : data) {
        sum += val;
    }
    return sum / data.size();
}

double std_dev(const std::vector<double> data) {
    double mean = average_value(data);
    double variance = 0;
    for (const auto& val : data) {
        variance += std::pow(val - mean, 2);
    }
    variance /= data.size() - 1;
    return std::sqrt(variance) / std::sqrt(data.size());
}