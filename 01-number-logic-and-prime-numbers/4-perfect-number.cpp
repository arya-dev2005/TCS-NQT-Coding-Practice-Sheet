/*
Problem: 507. Perfect Number
Platform: LeetCode
Problem Link: https://leetcode.com/problems/perfect-number/

Difficulty: Easy
Pattern: Mathematics / Divisors

Approach:
1. A perfect number equals the sum of all its positive proper divisors
   (positive divisors excluding the number itself).
2. Every divisor i greater than 1 has a paired divisor num / i.
3. Iterate only while i <= num / i, checking divisor pairs.
4. Add both divisors, but add the square root only once for perfect squares.
5. Compare the sum with the original number.

Time Complexity: O(sqrt(n))
Auxiliary Space Complexity: O(1)

Note:
The original O(n) approach checks every possible divisor up to num / 2.
This optimized version checks divisor pairs in O(sqrt(n)).
Using long long for sum makes accumulation safer. The condition i <= num / i
avoids possible overflow from evaluating i * i.

Revision:
[ ] Solve independently
[ ] Explain proper divisors
[ ] Explain divisor pairs
[ ] Dry-run a perfect square
[ ] Revise after 1, 7 and 21 days
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool checkPerfectNumber(int num) {
        int sum = 0;
        for(int i = 1; i <= num/2; i++) {
            if(num % i == 0) {
                sum += i;
            }
        }
        return sum == num;
    }
// ----------------------------
// optimized:

public:
    bool checkPerfectNumber(int num) {
        if (num <= 1) {
            return false;
        }

        long long sum = 1; // 1 is a proper divisor of every num > 1.

        for (int i = 2; i <= num / i; i++) {
            if (num % i == 0) {
                sum += i;

                int pairedDivisor = num / i;

                // If i is the square root, do not count it twice.
                if (pairedDivisor != i) {
                    sum += pairedDivisor;
                }
            }
        }

        return sum == num;
    }
};
