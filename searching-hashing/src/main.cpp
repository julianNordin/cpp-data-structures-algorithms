#include <iostream>
#include <iomanip>
#include "vector"
#include "dataGeneration.h"
#include "Timer.h"

int main() {
    srand(time(NULL));

    auto primes = [](int N) {std::vector<int>* data =primeNumbers(N); return data; };

    int start = 0;
    int end = 1000000;
    int increment = 100000;


    time_all(primes, start, end, increment);
    return 0;
}
