/*
Problem: Strong Numbers
Platform: GeeksforGeeks
Problem Link: https://www.geeksforgeeks.org/problems/strong-numbers4336/1

Difficulty: Basic
Pattern: Mathematics / Recursion / Digit Manipulation

Approach:
1. Use a recursive helper function to calculate factorial.
2. Extract each digit using n % 10.
3. Add the factorial of each digit to the sum.
4. Remove the last digit using n /= 10.
5. Compare the sum with the original number.

Time Complexity: O(d), where d is the number of digits.
Auxiliary Space Complexity: O(1) for this problem's bounded digit range.
The recursive factorial call has at most 10 stack frames because a decimal
digit is between 0 and 9.

Revision:
[ ] Solve independently
[ ] Explain the factorial base case
[ ] Dry-run the example 145
[ ] Test edge cases
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Recursive function to calculate factorial.
    int factorial(int n) {
        if (n <= 1) {
            return 1;
        }

        return n * factorial(n - 1);
    }

// -----------------------------------------

public:
    bool isStrong(int n) {
        int original = n;
        int sum = 0;

        while (n > 0) {
            int digit = n % 10;

            int fact = 1;
            for (int i = 1; i <= digit; i++) {
                fact *= i;   // Fixed
            }

            sum += fact;
            n /= 10;
        }

        return sum == original;
    }
};