
#include <iostream>
#include <vector>
using namespace std;

void bubblesort(vector<int> &v1)
{
    int n = v1.size();

    // Best Case: O(n)
    // Average Case: O(n^2)
    // Worst Case: O(n^2)
    // Auxiliary Space: O(1)b 

    for (int i = 0; i < n - 1; i++)
    {
        bool flag = false;

        for (int j = 0; j < n - 1 - i; j++)
        {
            if (v1[j] > v1[j + 1])
            {
                flag = true;
                swap(v1[j], v1[j + 1]);
            }
        }

        // If no swapping occurs, array is sorted
        if (flag == false)
        {
            break;
        }
    }
}

int main()
{
    vector<int> v1 = {9, 5, 3, 1, 0};

    bubblesort(v1);

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;
}
