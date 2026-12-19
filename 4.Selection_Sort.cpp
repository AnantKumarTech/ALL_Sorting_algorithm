#include <iostream>
#include <vector>
using namespace std;

void selectionsort(vector<int> &v1)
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
        int min_ele=i;
        for (int j = i+1; j < n ; j++)
        {
            if (v1[min_ele] > v1[j])
            {
                min_ele=j;
            }
        }
        swap(v1[min_ele],v1[i]);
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

    selectionsort(v1);

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;
}