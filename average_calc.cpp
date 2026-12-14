// Copyright (c) Year Fred All rights reserved.
// .
// Created by: Fred
// Date: Feb 18 2008
// Converts temperature from celcius to farenheit.

#include<iostream>
#include <random>

int main() {
    int someRandomNumber;

    std::random_device rseed;

    std::mt19937 rgen(rseed());  // mersenne_twister

    std::uniform_int_distribution<int> idist(0, 100);  // [0,100]

    int arrayOfInt[10];
    int sum_numbers = 0;
    int average = 0;
        for (int n = 0; n < 10; n++) {
            arrayOfInt[n] = idist(rgen);
            sum_numbers += arrayOfInt[n];
            std::cout << arrayOfInt[n] << " ";
        }
    int arrSize = sizeof(arrayOfInt) / sizeof(arrayOfInt[0]);
    average = sum_numbers / arrSize;
    std::cout << "The average of the numbers is " << average;
}
