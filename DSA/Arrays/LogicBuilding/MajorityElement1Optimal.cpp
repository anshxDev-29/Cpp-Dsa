#include<bits/stdc++.h>
using namespace std;
int majorityElement(int arr[], int n) {
    int candidate = arr[0];
    int count = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        } else {
            count--;
            if (count == 0) {
                candidate = arr[i];
                count = 1;
            }
        }
    }

    // Verify if the candidate is indeed the majority element
    count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        }
    }

    return (count > n / 2) ? candidate : -1; // Return -1 if no majority element is found
}

//approach is known as Boyer-Moore Voting Algorithm

int main() {
    int arr[] = {3, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int result = majorityElement(arr, n);
    if (result != -1) {
        cout << "The majority element is: " << result << endl;
    } else {
        cout << "No majority element found." << endl;
    }
    return 0;
}