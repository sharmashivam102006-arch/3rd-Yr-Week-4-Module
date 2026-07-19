/*
Problem:
Given a positive integer N, find the sum of the first N natural numbers using a loop.

Time Complexity:
O(N)

Space Complexity:
O(1)

Explanation:
The program uses a loop to add all natural numbers from 1 to N.
Since the loop runs N times, the time complexity is O(N).
Only a few integer variables are used, so the space complexity is O(1).

Better Approach:
The sum can be calculated directly using the formula:
Sum = N × (N + 1) / 2
This reduces the time complexity to O(1) while keeping the space complexity O(1).
*/

#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    int sum = 0;

    for(int i = 1; i <= N; i++)
    {
        sum += i;
    }

    cout << sum;

    return 0;
}