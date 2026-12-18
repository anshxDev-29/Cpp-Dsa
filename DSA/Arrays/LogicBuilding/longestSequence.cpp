#include <iostream>
using namespace std;

int longestSequence(int arr[], int n) {
    int max_length = 1;
    int current_length = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {
            current_length++;
        } else {
            max_length = max(max_length, current_length);
            current_length = 1;
        }
    }
    max_length = max(max_length, current_length);
    return max_length;
}
int main() {
    int arr[] = {1, 2, 2, 3, 3, 3, 4, 4, 4, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int length = longestSequence(arr, n);
    cout << "Length of the longest sequence is: " << length << endl;
    return 0;
}