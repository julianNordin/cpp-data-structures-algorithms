#ifndef LABB3_TIMER_H
#define LABB3_TIMER_H

#include <cmath>
#include <algorithm>
#include <string>
#include <chrono>
#include <iostream>
#include <fstream>
#include <cmath>
#include "dataGeneration.h"
#include "Algoritmer.h"
#include "output.h"

void time_all(std::vector<int>* (*generate_data_funk)(int size), int start, int end, int increment);
void time_calculation(void(*sort_funk)(std::vector<int>*, int), std::vector<int>* container, std::string fileName);
float time(void(*sort)(std::vector<int>*, int), std::vector<int>* vector, std::string fileName);

#endif