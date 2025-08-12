#ifndef PRIMEFACTORS_H
#define PRIMEFACTORS_H

#include <vector>

int findLowestPrimeFactor(int num);     // returns factor in [2, num/2], or 0 if prime
std::vector<int> getPrimeFactors(int num);

#endif
