#include <iostream>
#include <string>
#include <vector>
#include "PictureLoader.h"   // Problem 1
#include "EaterOf.h"         // Problem 2 
#include "PrimeFactors.h"    // Problem 3

using namespace std;

static void runEaterDemo() {
    EaterOf<int> ei;
    EaterOf<double> ed;
    EaterOf<string> es;

    ei.eat(5);
    ed.eat(3.14);
    es.eat(string("Hi"));
    

    cout << "Burp! int: " << ei.burp() << "\n";
    cout << "Burp! double: " << ed.burp() << "\n";
    cout << "Burp! string: " << es.burp() << "\n";
}

static void runPrimeFactorDemo() {
    int n;
    cout << "Enter an integer: ";
    if (cin >> n) {
        auto factors = getPrimeFactors(n);
        cout << "Prime factors: ";
        for (int f : factors) cout << f << " ";
        cout << "\n";
    }
    else {
        cout << "Invalid input.\n";
    }
}

int main() {
    cout << "--- Problem 1: Exceptions + Picture ---\n";
    try {
        Picture pic = loadPictureFromFile("colors.txt"); 
        cout << pic;
    }
    catch (const exception& ex) {
        cerr << ex.what() << "\n";
    }

    cout << "\n--- Problem 2: Templates ---\n";
    runEaterDemo();

    cout << "\n--- Problem 3: Recursion ---\n";
    runPrimeFactorDemo();

    return 0;
}
