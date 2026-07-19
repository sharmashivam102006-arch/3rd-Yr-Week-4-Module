/*
Problem:
Given two integers A and B, calculate A raised to the power B (A^B) using a loop.

Time Complexity:
O(B)

Space Complexity:
O(1)

Explanation:
The program multiplies A by itself B times using a loop to calculate A^B.
Since the loop executes B times, the time complexity is O(B).
Only a few integer variables are used, so the space complexity is O(1).

Better Approach:
Exponentiation by Squaring can be used to compute A^B in O(log B) time,
which is much faster for large values of B while maintaining O(1) auxiliary space.
*/

#include <iostream>
using namespace std;

int main()
{
    int A, B;
    cin >> A >> B;

    long long result = 1;

    for(int i = 1; i <= B; i++)
    {
        result *= A;
    }

    cout << result;

    return 0;
}