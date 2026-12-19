#include <iostream>
#include <vector>
using namespace std;

void bubblesort(vector<int> &v1)
{
    int n = v1.size();
    // Your code is correct and optimized compared to your previous version.You have correctly reduced the inner loop using n - i - 1.
        // Time Complexity: O(n^2)
        // Space Complexity: O(1)

        // Complexity analysis
        // Best Case O(n²)
        // Average Case O(n²)
        // Worst Case O(n²)
        // Auxiliary Space O(1)
        for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (v1[j] > v1[j + 1])
            {
                swap(v1[j], v1[j + 1]);
            }
        }
    }
}

int main()
{
    vector<int> v1 = {9, 5, 3, 1, 0};

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;

    bubblesort(v1);

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;
}