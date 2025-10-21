/* Problem Statement:

You are given an array of integers and a position M. Your task is to reverse the part of the array that comes after position M (0-based indexing) and print the updated array.

Input Format:

The first line contains an integer T, the number of test cases.

For each test case:

The first line contains two integers N and M — the number of elements in the array and the position after which to reverse.

The second line contains N space-separated integers representing the array elements.

Output Format:

For each test case, print the updated array in a single line. The elements should be separated by spaces.

Constraints:

1 <= T <= 10

1 <= N <= 5 * 10^4

0 <= M < N

-10^9 <= ARR[i] <= 10^9*/

#include <iostream>
#include <vector>
#include <algorithm>  // for reverse()
using namespace std;

int main() {
    int T;  // number of test cases
    cin >> T;

    while (T--) {  // repeat for each test case
        int N, M;
        cin >> N >> M;  // read N and M

        vector<int> arr(N);  // create an array of size N

        // read all numbers
        for (int i = 0; i < N; i++) {
            cin >> arr[i];
        }

        // reverse the part of array AFTER position M
        reverse(arr.begin() + M + 1, arr.end());

        // print the updated array
        for (int i = 0; i < N; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
