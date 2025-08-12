#include "PrimeFactors.h"

int findLowestPrimeFactor(int num) {
    if (num <= 1) return 0;
    for (int f = 2; f * f <= num; ++f) {
        if (num % f == 0) return f;
    }
    return 0; // num is prime
}

std::vector<int> getPrimeFactors(int num) {
    std::vector<int> out;
    if (num <= 1) return out;

    int f = findLowestPrimeFactor(num);
    if (f == 0) {
        out.push_back(num); // prime
    }
    else {
        out.push_back(f);
        auto rest = getPrimeFactors(num / f);
        out.insert(out.end(), rest.begin(), rest.end());
    }
    return out;
}
