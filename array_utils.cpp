#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// Function to find the maximum element in an array
int findMax(const vector<int>& arr) {
    int maxVal = arr[0];
    for (int num : arr) {
        if (num > maxVal) {
            maxVal = num;
        }
    }
    return maxVal;
}

// Function to find the minimum element in an array
int findMin(const vector<int>& arr) {
    int minVal = arr[0];
    for (int num : arr) {
        if (num < minVal) {
            minVal = num;
        }
    }
    return minVal;
}

// Function to reverse an array in-place using two pointers
void reverseArray(vector<int>& arr) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;
    while (left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}

// Function to count how many times a target value appears in the array
int countOccurrences(const vector<int>& arr, int target) {
    int count = 0;
    for (int num : arr) {
        if (num == target) {
            count++;
        }
    }
    return count;
}

// Function to check if a given string is a palindrome
bool isPalindrome(const string& text) {
    int left = 0;
    int right = static_cast<int>(text.length()) - 1;
    while (left < right) {
        if (text[left] != text[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    vector<int> nums = {12, 45, 7, 89, 23, 45};

    cout << "Maximum element: " << findMax(nums) << endl;
    cout << "Minimum element: " << findMin(nums) << endl;
    cout << "Occurrences of 45: " << countOccurrences(nums, 45) << endl;

    reverseArray(nums);
    cout << "Reversed array: ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    string word = "level";
    cout << "Is '" << word << "' a palindrome? "
         << (isPalindrome(word) ? "Yes" : "No") << endl;

    return 0;
}
