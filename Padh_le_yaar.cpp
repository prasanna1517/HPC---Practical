#include <iostream>   // For input and output
#include <omp.h>      // For OpenMP parallel programming
#include <climits>    // For INT_MAX and INT_MIN

using namespace std;

// Function to find minimum value using parallel reduction
void min_reduction(int arr[], int n)
{
    int min_value = INT_MAX;

    // OpenMP parallel loop with reduction (min operation)
    #pragma omp parallel for reduction(min: min_value)
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min_value)
        {
            min_value = arr[i];
        }
    }

    cout << "Minimum value: " << min_value << endl;
}

// Function to find maximum value using parallel reduction
void max_reduction(int arr[], int n)
{
    int max_value = INT_MIN;

    // OpenMP parallel loop with reduction (max operation)
    #pragma omp parallel for reduction(max: max_value)
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max_value)
        {
            max_value = arr[i];
        }
    }

    cout << "Maximum value: " << max_value << endl;
}

// Function to calculate sum using parallel reduction
void sum_reduction(int arr[], int n)
{
    int sum = 0;

    // OpenMP parallel loop with reduction (addition)
    #pragma omp parallel for reduction(+: sum)
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    cout << "Sum: " << sum << endl;
}

// Function to calculate average using parallel reduction
void average_reduction(int arr[], int n)
{
    int sum = 0;

    // OpenMP parallel loop with reduction (addition)
    #pragma omp parallel for reduction(+: sum)
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    cout << "Average: " << (double)sum / n << endl;
}

// Main function
int main()
{
    int *arr, n;

    // Take number of elements from user
    cout << "\nEnter total number of elements => ";
    cin >> n;

    // Dynamically allocate array
    arr = new int[n];

    // Take array elements as input
    cout << "\nEnter elements => ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Call reduction functions
    min_reduction(arr, n);
    max_reduction(arr, n);
    sum_reduction(arr, n);
    average_reduction(arr, n);

    // Free allocated memory
    delete[] arr;

    return 0;
}

