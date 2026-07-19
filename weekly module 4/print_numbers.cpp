/*
Problem:
Given a positive integer N, print all numbers from 1 to N.

Time Complexity:
O(N)

Space Complexity:
O(1)

Explanation:
The program uses a single loop that runs from 1 to N and prints each number exactly once.
Since the loop executes N times, the time complexity is O(N).
Only a few integer variables are used, so the space complexity is O(1).

Better Approach:
There is no faster algorithm because every number from 1 to N must be printed.
Therefore, O(N) is the optimal time complexity.
*/

#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    for(int i = 1; i <= N; i++)
    {
        cout << i << " ";
    }

    return 0;
}