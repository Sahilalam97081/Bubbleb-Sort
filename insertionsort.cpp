#include <iostream>
using namespace std;

// Insertion Sort function
void insertionsort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int curr = arr[i];
        int prev = i - 1;

        // Shift elements greater than curr
        while (prev >= 0 && arr[prev] > curr) {
            arr[prev + 1] = arr[prev];
            prev--;
        }

        // Place current element at correct position
        arr[prev + 1] = curr;
    }
}

// Function to print array
void printarray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n = 5;
    int arr[] = {4, 3, 2, 5, 1};

    insertionsort(arr, n);

    cout << "Sorted array: ";
    printarray(arr, n);

    return 0;
}
