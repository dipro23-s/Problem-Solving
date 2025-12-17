#include <bits/stdc++.h>
using namespace std;

const int MAX_SIZE = 100000 + 1;

int arraySize;
int numbers[MAX_SIZE];

bool isPalindrome(int leftIndex, int rightIndex) {
    if (rightIndex <= leftIndex) {
        return true;
    }

    if (numbers[leftIndex] != numbers[rightIndex]) {
        return false;
    }

    return isPalindrome(leftIndex + 1, rightIndex - 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> arraySize;

    for (int index = 1; index <= arraySize; index++) {
        cin >> numbers[index];
    }

    bool isArrayPalindrome = isPalindrome(1, arraySize);

    cout << (isArrayPalindrome ? "YES" : "NO");

    return 0;
}