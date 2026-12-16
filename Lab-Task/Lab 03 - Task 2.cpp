/*
Saeed 25-CS-005
Lab 03 - Task 2: Sort first, then search.

Task Description:
Use the array {120, 105, 150, 101, 130} and the key 101. Search it with
linearSearch and binarySearch before sorting, then sort it with insertionSort
and run binarySearch again. Your output must match this, then explain in a
comment why the second line is wrong.

Expected Output:
Linear search for 101 (unsorted): found at index 3
Binary search for 101 (unsorted): not found
After sorting: Students: 101 105 120 130 150
Binary search for 101 (sorted): found at index 0
*/

#include <iostream>
using namespace std;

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

// Time Complexity: O(n) worst/average, O(1) best - checks elements one by one
// Space Complexity: O(1)
int linearSearch(const int students[], int n, int key) {
    if (n <= 0) {
        cout << "Error: Array is empty." << endl;
        return -1;
    }
    for (int i = 0; i < n; i++) {
        if (students[i] == key) {
            return i;
        }
    }
    return -1;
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

int main() {
    int students[] = {120, 105, 150, 101, 130};
    int n = 5;
    int key = 101;

    int idx = linearSearch(students, n, key);
    if (idx != -1) {
        cout << "Linear search for " << key << " (unsorted): found at index " << idx << endl;
    } else {
        cout << "Linear search for " << key << " (unsorted): not found" << endl;
    }

    idx = binarySearch(students, n, key);
    if (idx != -1) {
        cout << "Binary search for " << key << " (unsorted): found at index " << idx << endl;
    } else {
        cout << "Binary search for " << key << " (unsorted): not found" << endl;
    }

    insertionSort(students, n);
    cout << "After sorting: ";
    display(students, n);

    idx = binarySearch(students, n, key);
    if (idx != -1) {
        cout << "Binary search for " << key << " (sorted): found at index " << idx << endl;
    } else {
        cout << "Binary search for " << key << " (sorted): not found" << endl;
    }

    return 0;
}

/*
Explanation: Why the second line ("Binary search for 101 (unsorted): not found") is wrong
----------------------------------------------------------------------------------------
Binary search only works on a sorted array because it assumes all values smaller than
students[mid] are on the left and all larger values are on the right.
On the unsorted array {120, 105, 150, 101, 130}:
1. First check: mid = 2, students[2] = 150. Since 150 > 101, binary search searches the left half (0..1)
   and throws away the right half (indices 3..4), even though 101 is at index 3.
2. Second check: mid = 0, students[0] = 120. Since 120 > 101, high becomes -1 and the loop stops.
So binary search wrongly reports "not found" even though 101 exists at index 3. Once the array is
sorted into {101, 105, 120, 130, 150}, binary search works properly and finds 101 at index 0.
*/
