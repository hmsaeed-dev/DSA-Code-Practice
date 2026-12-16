#include <iostream>
using namespace std;

//! Bubble Sort
void Bubblesort(int arr[], int size)
{
    //! frequecy count = n(n-1)/2
    //! Time complexity = O(n^2)
    //! Space complexity = O(1)
    // Outer Loop
    for(int i=0, i<size-1; i++)
    {
        // Inner Loop ; after each loop one value is at its right position so everytime one less loop than before
        for(int j=0; j<n-1; j++)
        {
            // Comparison
            if(arr[j] > arr[j+1])
            {
                // Swap
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

//! Insertion Sort
void insertionsort(int arr[], int size)
{
    //! Frequency count depends on data
    //! Time compexity O(n^2)
    //! Space compexity O(1)
    for(int i=0; i<n; i++)
    {
        int key = arr[i];   // element to insert
        int j = i-1;        // last element of sorted part

        while(j>=0 && arr[j] > key)
        {
            arr[j+1] = arr[j];  // Shift right
            j--;                // Look one step to left
        }
        arr[j+1] = key;         // put key in free space
    }

}
