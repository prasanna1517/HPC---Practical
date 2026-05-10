
#include <iostream>
#include <vector>
#include <omp.h>

using namespace std;

int main()
{
    int n;

    cout << "Enter size of the array: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter " << n << " elements (space-separated):\n";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int minVal = arr[0];
    int maxVal = arr[0];
    long long sum = 0;

    // Parallel reduction
    #pragma omp parallel for reduction(min : minVal) reduction(max : maxVal) reduction(+ : sum)
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < minVal)
            minVal = arr[i];

        if (arr[i] > maxVal)
            maxVal = arr[i];

        sum += arr[i];
    }

    double average = static_cast<double>(sum) / n;

    cout << "Minimum: " << minVal << endl;
    cout << "Maximum: " << maxVal << endl;
    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;

    return 0;
}

