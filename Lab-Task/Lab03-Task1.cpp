/*
Saeed 25-CS-005
Lab 03 - Task 1: Build the Exam Roll Number Sorter.

Task Description:
Write the whole program yourself, one function at a time:
display, copyArray, bubbleSort, insertionSort, selectionSort, partition,
quickSort, merge, mergeSort and binarySearch (copy it from Lab 02).
Write the time complexity of every function as a comment above it.
Every sorting function must print a message and return if the array is empty (n <= 0).
In main, start from {120, 105, 150, 101, 130}, call copyArray before every algorithm,
and finish with a binary search for 130 on the sorted array.

Expected Output:
Unsorted register:
Students: 120 105 150 101 130
After Bubble Sort:
Students: 101 105 120 130 150
After Insertion Sort:
Students: 101 105 120 130 150
After Selection Sort:
Students: 101 105 120 130 150
After Quick Sort:
Students: 101 105 120 130 150
After Merge Sort:
Students: 101 105 120 130 150
Binary search for 130 on the sorted register: found at index 3
*/

#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

// Time Complexity: O(n) - visits every element once
// Space Complexity: O(1)
void display(const int students[], int n) {
    if (n <= 0) {
        cout << "Array is empty." << endl;
        return;
    }
    cout << "Students:";
    for (int i = 0; i < n; i++) {
        cout << " " << students[i];
    }
    cout << endl;
}

// Time Complexity: O(n) - copies all n elements
// Space Complexity: O(1)
void copyArray(const int from[], int to[], int n) {
    for (int i = 0; i < n; i++) {
        to[i] = from[i];
    }
}

// Time Complexity: O(n^2) - nested loops compare adjacent elements
// Space Complexity: O(1)
void bubbleSort(int students[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return;
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (students[j] > students[j + 1]) {
                int temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

// Time Complexity: O(n^2) worst/average, O(n) best - shifts elements into sorted part
// Space Complexity: O(1)
void insertionSort(int students[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return;
    }
    for (int i = 1; i < n; i++) {
        int key = students[i];
        int j = i - 1;
        while (j >= 0 && students[j] > key) {
            students[j + 1] = students[j];
            j--;
        }
        students[j + 1] = key;
    }
}

// Time Complexity: O(n^2) - finds minimum in unsorted part and swaps once per round
// Space Complexity: O(1)
void selectionSort(int students[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return;
    }
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (students[j] < students[minIndex]) {
                minIndex = j;
            }
        }
        int temp = students[i];
        students[i] = students[minIndex];
        students[minIndex] = temp;
    }
}

// Time Complexity: O(n) - scans elements between low and high once
// Space Complexity: O(1)
int partition(int students[], int low, int high) {
    int pivot = students[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (students[j] < pivot) {
            i++;
            int temp = students[i];
            students[i] = students[j];
            students[j] = temp;
        }
    }
    int temp = students[i + 1];
    students[i + 1] = students[high];
    students[high] = temp;
    return i + 1;
}

// Time Complexity: O(n log n) average/best, O(n^2) worst
// Space Complexity: O(log n) average recursion stack, O(n) worst
void quickSort(int students[], int low, int high) {
    if (low < high) {
        int pivotIndex = partition(students, low, high);
        quickSort(students, low, pivotIndex - 1);
        quickSort(students, pivotIndex + 1, high);
    }
}

// Time Complexity: O(n log n) average/best, O(n^2) worst
// Space Complexity: O(log n) average, O(n) worst
void quickSort(int students[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return;
    }
    quickSort(students, 0, n - 1);
}

// Time Complexity: O(n) - merges two sorted halves in one pass
// Space Complexity: O(n) - uses temporary array
void merge(int students[], int low, int mid, int high) {
    int temp[MAX_SIZE];
    int i = low;
    int j = mid + 1;
    int k = low;

    while (i <= mid && j <= high) {
        if (students[i] <= students[j]) {
            temp[k++] = students[i++];
        } else {
            temp[k++] = students[j++];
        }
    }

    while (i <= mid) {
        temp[k++] = students[i++];
    }
    while (j <= high) {
        temp[k++] = students[j++];
    }
    for (int x = low; x <= high; x++) {
        students[x] = temp[x];
    }
}

// Time Complexity: O(n log n) - always divides in half and merges
// Space Complexity: O(n)
void mergeSort(int students[], int low, int high) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        mergeSort(students, low, mid);
        mergeSort(students, mid + 1, high);
        merge(students, low, mid, high);
    }
}

// Time Complexity: O(n log n) - always divides in half and merges
// Space Complexity: O(n)
void mergeSort(int students[], int n) {
    if (n <= 0) {
        cout << "Array is empty. Cannot sort." << endl;
        return;
    }
    mergeSort(students, 0, n - 1);
}

// Time Complexity: O(log n) worst/average, O(1) best - halves search interval each step
// Space Complexity: O(1)
int binarySearch(const int students[], int n, int key) {
    if (n <= 0) {
        cout << "Error: Array is empty." << endl;
        return -1;
    }
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (students[mid] == key) {
            return mid;
        } else if (students[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int original[MAX_SIZE] = {120, 105, 150, 101, 130};
    int students[MAX_SIZE];
    int n = 5;

    cout << "Unsorted register:" << endl;
    display(original, n);

    copyArray(original, students, n);
    bubbleSort(students, n);
    cout << "After Bubble Sort:" << endl;
    display(students, n);

    copyArray(original, students, n);
    insertionSort(students, n);
    cout << "After Insertion Sort:" << endl;
    display(students, n);

    copyArray(original, students, n);
    selectionSort(students, n);
    cout << "After Selection Sort:" << endl;
    display(students, n);

    copyArray(original, students, n);
    quickSort(students, n);
    cout << "After Quick Sort:" << endl;
    display(students, n);

    copyArray(original, students, n);
    mergeSort(students, n);
    cout << "After Merge Sort:" << endl;
    display(students, n);

    int idx = binarySearch(students, n, 130);
    if (idx != -1) {
        cout << "Binary search for 130 on the sorted register: found at index " << idx << endl;
    } else {
        cout << "Binary search for 130 on the sorted register: not found" << endl;
    }

    return 0;
}
