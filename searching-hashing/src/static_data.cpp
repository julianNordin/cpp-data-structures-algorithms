#include "static_data.h"

//calculate the average value
double static_data::static_data::average_value(const std::vector<double> data) {
    double sum = 0;
    for (const auto& val : data) {
        sum += val;
    }
    return sum / data.size();
}

//calculate the standard deviation
double static_data::static_data::std_dev(const std::vector<double> data) {
    double mean = average_value(data);
    double variance = 0;
    for (const auto& val : data) {
        variance += std::pow(val - mean, 2);
    }
    variance /= data.size() - 1;
    return std::sqrt(variance)/ std::sqrt(data.size());
}