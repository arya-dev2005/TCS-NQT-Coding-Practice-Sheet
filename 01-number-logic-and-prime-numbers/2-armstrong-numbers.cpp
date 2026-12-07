/*
Problem: Armstrong Numbers
Platform: GeeksforGeeks
Problem Link: https://www.geeksforgeeks.org/problems/armstrong-numbers2727/1

Difficulty: Basic
Pattern: Mathematics / Digit Manipulation

Approach:
1. Count the number of digits.
2. Extract each digit using % 10.
3. Raise each digit to the digit-count power using integer multiplication.
4. Add the powers and compare the sum with the original number.

Time Complexity: O(d^2), where d is the number of digits.
Auxiliary Space Complexity: O(1)

Why avoid pow()?
std::pow() returns a floating-point value (double). Repeated integer
multiplication avoids floating-point precision issues for this task.

Revision:
[ ] Solve independently
[ ] Explain the approach
[ ] Dry-run an example
[ ] Test edge cases
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    long long power(int base, int exponent) {
        long long result = 1;

        for (int i = 0; i < exponent; i++) {
            result *= base;
        }

        return result;
    }

public:
    bool armstrongNumber(int n) {
        int original = n;
        int temp = n;
        int digits = 0;

        // Count the number of digits.
        while (temp > 0) {
            digits++;
            temp /= 10;
        }

        // Calculate the sum of each digit raised to 'digits'.
        long long sum = 0;
        temp = n;

        while (temp > 0) {
            int digit = temp % 10;
            sum += power(digit, digits);
            temp /= 10;
        }

        return sum == original;
    }
};
