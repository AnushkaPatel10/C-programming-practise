#include <stdio.h>

// Function to perform Insertion Sort on an array
void insertionSort(int arr[], int n) {
    int i, key, j;
    
    // Start with the second element (index 1) and go to the last element
    for (i = 1; i < n; i++) {
        key = arr[i]; // The element to be inserted into the sorted sub-array
        j = i - 1;    // Start comparing with the last element of the sorted sub-array (arr[0..i-1])

        /* Move elements of arr[0..i-1], that are greater than key, 
           to one position ahead of their current position
        */
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        
        // Insert the key element at its correct position
        arr[j + 1] = key;
    }
}

// Function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Main function to drive the program
int main() {
    int n; // Variable to store the number of elements
    // A max size of 100 for the array is defined for simplicity.
    int arr[100]; 

    // 1. Get the number of elements from the user
    printf("Enter the number of elements (max 100): ");
    // The & is required to pass the address of n to scanf
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("Invalid input for the number of elements. Exiting.\n");
        return 1; // Return an error code
    }

    // 2. Get the array elements from the user
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input. Exiting.\n");
            return 1;
        }
    }

    // Print the array before sorting
    printf("\nOriginal array: ");
    printArray(arr, n);

    // 3. Perform Insertion Sort
    insertionSort(arr, n);

    // 4. Print the sorted array
    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}