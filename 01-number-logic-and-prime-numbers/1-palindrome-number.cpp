/*
Problem: 9. Palindrome Number
Platform: LeetCode
Problem Link: https://leetcode.com/problems/palindrome-number/

Difficulty: Easy
Pattern: Mathematics / Digit Manipulation

Approach:
Reverse only the second half of the number instead of reversing the
entire integer. This avoids unnecessary work and prevents integer
reversal overflow.

1. Negative numbers cannot be palindromes because of the '-' sign.
2. A non-zero number ending in 0 cannot be a palindrome because its
   reversed form would begin with 0.
3. Build the reversed second half digit by digit until it is greater
   than or equal to the remaining first half.
4. For an even number of digits, compare both halves directly.
5. For an odd number of digits, remove the middle digit from the
   reversed half before comparing.
---------------------------------------------------------------

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;

        int original = x;
        long long reversed = 0;

        while (x > 0) {
            int digit = x % 10;
            reversed = reversed * 10 + digit;
            x /= 10;
        }

        return reversed == original;
    }
};


Time Complexity: O(log10(n))
Space Complexity: O(1)

Edge Cases:
- x = 0       -> true
- x < 0       -> false
- x = 10      -> false
- x = 121     -> true
- x = 1221    -> true
- x = 123     -> false
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        // Negative numbers and non-zero numbers ending in 0 are not palindromes.
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reversedHalf = 0;

        // Reverse digits until the reversed half reaches the remaining half.
        while (x > reversedHalf) {
            reversedHalf = reversedHalf * 10 + (x % 10);
            x /= 10;
        }

        // Even number of digits: x == reversedHalf.
        // Odd number of digits: ignore the middle digit using reversedHalf / 10.
        return x == reversedHalf || x == reversedHalf / 10;
    }
};

// Local testing only. LeetCode does not require or accept a main() function.
// Compile locally with: g++ -std=c++17 -DLOCAL 9-palindrome-number.cpp -o palindrome.exe
#ifdef LOCAL
int main() {
    Solution solution;

    vector<pair<int, bool>> testCases = {
        {121, true},
        {-121, false},
        {10, false},
        {0, true},
        {1221, true},
        {123, false},
        {12321, true},
        {1001, true}
    };

    for (const auto& testCase : testCases) {
        int input = testCase.first;
        bool expected = testCase.second;
        bool actual = solution.isPalindrome(input);

        cout << "Input: " << input
             << " | Expected: " << boolalpha << expected
             << " | Actual: " << actual
             << " | " << (actual == expected ? "PASS" : "FAIL")
             << '\n';
    }

    return 0;
}
#endif

/*
Revision:
[ ] Solve independently without looking at the solution
[ ] Explain why negative numbers are not palindromes
[ ] Explain why numbers ending in 0 are rejected (except 0)
[ ] Explain why reversing only half avoids overflow
[ ] Explain the odd-digit middle-number check
[ ] Test all listed edge cases
*/