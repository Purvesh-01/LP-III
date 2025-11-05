#include <bits/stdc++.h>
using namespace std;

// Partition function for deterministic quicksort (last element as pivot)
int partitionDeterministic(vector<int> &arr, int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// Deterministic QuickSort
void quickSortDeterministic(vector<int> &arr, int low, int high)
{
    if (low < high)
    {
        int pi = partitionDeterministic(arr, low, high);
        quickSortDeterministic(arr, low, pi - 1);
        quickSortDeterministic(arr, pi + 1, high);
    }
}

// Partition function for randomized quicksort (random pivot)
int partitionRandomized(vector<int> &arr, int low, int high)
{
    int randomPivot = low + rand() % (high - low + 1);
    swap(arr[randomPivot], arr[high]);
    return partitionDeterministic(arr, low, high);
}

// Randomized QuickSort
void quickSortRandomized(vector<int> &arr, int low, int high)
{
    if (low < high)
    {
        int pi = partitionRandomized(arr, low, high);
        quickSortRandomized(arr, low, pi - 1);
        quickSortRandomized(arr, pi + 1, high);
    }
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    vector<int> arr1 = arr; // Copy for deterministic
    vector<int> arr2 = arr; // Copy for randomized

    clock_t start, end;

    // Deterministic QuickSort
    start = clock();
    quickSortDeterministic(arr1, 0, n - 1);
    end = clock();
    double time_deterministic = double(end - start) / CLOCKS_PER_SEC;

    // Randomized QuickSort
    start = clock();
    quickSortRandomized(arr2, 0, n - 1);
    end = clock();
    double time_randomized = double(end - start) / CLOCKS_PER_SEC;

    cout << "\nSorted Array (Deterministic QuickSort): ";
    for (int x : arr1)
        cout << x << " ";

    cout << "\nSorted Array (Randomized QuickSort): ";
    for (int x : arr2)
        cout << x << " ";

    cout << "\n\nExecution Time Analysis:\n";
    cout << "Deterministic QuickSort Time: " << time_deterministic << " sec\n";
    cout << "Randomized QuickSort Time:   " << time_randomized << " sec\n";

    return 0;
}
