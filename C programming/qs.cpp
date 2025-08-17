
#include <iostream>
using namespace std;

// Recursive partition function
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low, j = high;

    if (low >= high) return low;

    if (arr[i] < pivot)
        return partition(arr, i + 1, j);

    if (arr[j] > pivot)
        return partition(arr, i, j - 1);

    swap(arr[i], arr[j]);
    return partition(arr, i + 1, j - 1);
}
int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    printArray(arr, n);
    cout << endl;

    quickSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    printArray(arr, n);
    cout << endl;

    return 0;
}
