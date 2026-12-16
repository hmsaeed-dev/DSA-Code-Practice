/*
Saeed 25-CS-005
Lab 03 - Task 3: Measure the work.

Task Description:
Add a counter to every sorting function and count the comparisons (every time two
array elements are compared in an if or while). For n = 10, 100 and 1000, fill the
array in reverse order (n, n - 1, ..., 1), sort it with each algorithm, and record
the counts in a table. Then sort the already sorted array 1, 2, 3, ... n with
insertionSort for the same three values of n and record its comparisons.

Recorded Counts (Reverse Order):
n       Bubble      Selection   Insertion   Quick       Merge
10      45          45          45          45          15
100     4950        4950        4950        4950        316
1000    499500      499500      499500      499500      4932

Insertion Sort (Already Sorted):
n = 10   -> 9 comparisons
n = 100  -> 99 comparisons
n = 1000 -> 999 comparisons

Answers:
(a) When n becomes 10 times bigger, the comparison counts of Bubble, Selection,
    and Insertion Sort become roughly 100 times bigger (10^2 = 100).
    Merge Sort's count grows much slower (about 15x-21x, roughly n log n).
(b) Bubble, Selection, Insertion, and Quick Sort (in this worst-case reverse order)
    match O(n^2). Merge Sort matches O(n log n).
(c) Quick Sort uses the last element as the pivot. Because the array is in reverse
    order, the pivot is always an extreme value (smallest or largest), leaving one
    partition empty and the other of size n - 1 at every step, causing n(n - 1) / 2 comparisons.
(d) This is the best case of Insertion Sort, because each element is only compared
    once with the element before it and no shifting happens. Its complexity is O(n).

Challenge (optional):
In bubbleSort, change '>' to '<' in `if (students[j] > students[j + 1])` so that
smaller values move right, sorting the array in descending order.
*/

#include <iostream>
using namespace std;

const int MAX_SIZE = 1000;

// Time Complexity: O(n) - fills array with reverse-sorted values
// Space Complexity: O(1)
void fillReverse(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = n - i;
    }
}

// Time Complexity: O(n) - fills array with already-sorted values
// Space Complexity: O(1)
void fillSorted(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }
}

// Time Complexity: O(n^2) - nested loops compare adjacent elements
// Space Complexity: O(1)
int bubbleSort(int arr[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return 0;
    }
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    return comparisons;
}

// Time Complexity: O(n^2) - finds minimum in unsorted part each round
// Space Complexity: O(1)
int selectionSort(int arr[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return 0;
    }
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    return comparisons;
}

// Time Complexity: O(n^2) worst, O(n) best - inserts each element into sorted part
// Space Complexity: O(1)
int insertionSort(int arr[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return 0;
    }
    int comparisons = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    return comparisons;
}

// Time Complexity: O(n) - partitions subarray around last element pivot
// Space Complexity: O(1)
int partition(int arr[], int low, int high, int &comparisons) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        comparisons++;
        if (arr[j] < pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

// Time Complexity: O(n log n) average, O(n^2) worst
// Space Complexity: O(log n) average, O(n) worst
void quickSortHelper(int arr[], int low, int high, int &comparisons) {
    if (low < high) {
        int pivotIndex = partition(arr, low, high, comparisons);
        quickSortHelper(arr, low, pivotIndex - 1, comparisons);
        quickSortHelper(arr, pivotIndex + 1, high, comparisons);
    }
}

// Time Complexity: O(n log n) average, O(n^2) worst
// Space Complexity: O(log n) average, O(n) worst
int quickSort(int arr[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return 0;
    }
    int comparisons = 0;
    quickSortHelper(arr, 0, n - 1, comparisons);
    return comparisons;
}

// Time Complexity: O(n) - merges two sorted halves
// Space Complexity: O(n)
void merge(int arr[], int low, int mid, int high, int &comparisons) {
    int temp[MAX_SIZE];
    int i = low;
    int j = mid + 1;
    int k = low;

    while (i <= mid && j <= high) {
        comparisons++;
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }

    while (i <= mid) {
        temp[k++] = arr[i++];
    }
    while (j <= high) {
        temp[k++] = arr[j++];
    }
    for (int x = low; x <= high; x++) {
        arr[x] = temp[x];
    }
}

// Time Complexity: O(n log n) - always divides in half and merges
// Space Complexity: O(n)
void mergeSortHelper(int arr[], int low, int high, int &comparisons) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        mergeSortHelper(arr, low, mid, comparisons);
        mergeSortHelper(arr, mid + 1, high, comparisons);
        merge(arr, low, mid, high, comparisons);
    }
}

// Time Complexity: O(n log n) - always divides in half and merges
// Space Complexity: O(n)
int mergeSort(int arr[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return 0;
    }
    int comparisons = 0;
    mergeSortHelper(arr, 0, n - 1, comparisons);
    return comparisons;
}

int main() {
    int sizes[] = {10, 100, 1000};
    int arr[MAX_SIZE];

    cout << "Reverse order comparisons:" << endl;
    cout << "n\tBubble\tSelection\tInsertion\tQuick\tMerge" << endl;

    for (int t = 0; t < 3; t++) {
        int n = sizes[t];

        fillReverse(arr, n);
        int b = bubbleSort(arr, n);

        fillReverse(arr, n);
        int s = selectionSort(arr, n);

        fillReverse(arr, n);
        int ins = insertionSort(arr, n);

        fillReverse(arr, n);
        int q = quickSort(arr, n);

        fillReverse(arr, n);
        int m = mergeSort(arr, n);

        cout << n << "\t" << b << "\t" << s << "\t\t" << ins << "\t\t" << q << "\t" << m << endl;
    }

    cout << endl;
    cout << "Already sorted Insertion Sort comparisons:" << endl;
    cout << "n\tInsertion" << endl;

    for (int t = 0; t < 3; t++) {
        int n = sizes[t];
        fillSorted(arr, n);
        int ins = insertionSort(arr, n);
        cout << n << "\t" << ins << endl;
    }

    return 0;
}
