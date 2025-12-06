/*
    2. A slightly improved selection sort – We know that selection sort algorithm takes the minimum on
    every pass on the array, and place it at its correct position. The idea is to take also the maximum on
    every pass and place it at its correct position. So in every pass, we keep track of both maximum and
    minimum and array becomes sorted from both ends. Implement this logic.
*/

#include <iostream>
using namespace std;

// Utility function to print the array
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Improved Selection Sort (Min + Max in one pass)
void improvedSelectionSort(int arr[], int n)
{
    int start = 0;
    int end = n - 1;

    while (start < end)
    {
        int minIndex = start;
        int maxIndex = start;

        // Find both min and max in the unsorted part
        for (int i = start + 1; i <= end; i++)
        {
            if (arr[i] < arr[minIndex])
                minIndex = i;

            if (arr[i] > arr[maxIndex])
                maxIndex = i;
        }

        // Swap minimum with the first element
        int temp = arr[start];
        arr[start] = arr[minIndex];
        arr[minIndex] = temp;

        // If max element was at start, it has moved to minIndex
        if (maxIndex == start)
            maxIndex = minIndex;

        // Swap maximum with the last element
        temp = arr[end];
        arr[end] = arr[maxIndex];
        arr[maxIndex] = temp;

        start++;
        end--;
    }
}

int main()
{
    int arr[] = {34, 12, 45, 2, 78, 1, 9, 56};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array:\n";
    printArray(arr, n);

    improvedSelectionSort(arr, n);

    cout << "Sorted array:\n";
    printArray(arr, n);

    return 0;
}