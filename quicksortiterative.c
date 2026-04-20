#include <stdio.h>
#include <stdlib.h> // Required for dynamic memory allocation (if used, or just for EXIT_SUCCESS)

#define MAX_SIZE 100 // Define a maximum size for the array

// A utility function to swap two elements
void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

// Function to partition the array (Lomuto Partition Scheme)
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // Pivot is the last element
    int i = (low - 1);     // Index of smaller element

    for (int j = low; j <= high - 1; j++) {
        // If current element is smaller than or equal to pivot
        if (arr[j] <= pivot) {
            i++; // Increment index of smaller element
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

// Iterative Quick Sort function using an explicit stack
void quickSortIterative(int arr[], int low, int high) {
    // Create an auxiliary stack (array) to store lower and upper bounds
    // The maximum size of the stack is chosen based on the array size limit.
    int stack[MAX_SIZE]; 

    // Initialize top of stack
    int top = -1;

    // Push initial values of low and high to stack
    stack[++top] = low;
    stack[++top] = high;

    // Keep popping from stack while it is not empty
    while (top >= 0) {
        // Pop high and low
        high = stack[top--];
        low = stack[top--];

        // Set pivot element at its correct position
        int pi = partition(arr, low, high);

        // If there are elements on the left side of the pivot,
        // push left side range to stack
        if (pi - 1 > low) {
            stack[++top] = low;
            stack[++top] = pi - 1;
        }

        // If there are elements on the right side of the pivot,
        // push right side range to stack
        if (pi + 1 < high) {
            stack[++top] = pi + 1;
            stack[++top] = high;
        }
    }
}

// Utility function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Driver code with user input
int main() {
    int n; 
    int arr[MAX_SIZE]; // Array defined with MAX_SIZE

    // 1. Get the number of elements from the user
    printf("Enter the number of elements (max %d): ", MAX_SIZE);
    
    // Validate input for array size
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid input for the number of elements. Exiting.\n");
        return EXIT_FAILURE; 
    }

    // 2. Get the array elements from the user
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input. Exiting.\n");
            return EXIT_FAILURE;
        }
    }

    // Print the array before sorting
    printf("\nOriginal array: ");
    printArray(arr, n);

    // 3. Perform Iterative Quick Sort
    quickSortIterative(arr, 0, n - 1);

    // 4. Print the sorted array
    printf("Sorted array: ");
    printArray(arr, n);

    return EXIT_SUCCESS;
}