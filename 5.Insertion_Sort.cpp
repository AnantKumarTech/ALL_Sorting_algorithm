#include <iostream>
#include <vector>
using namespace std;

void insertionsort(vector<int> &v1)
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
    for (int j = 2; j < n; j++)
    {
       int i=j-1;
       int key=v1[j];
       while(i>=0 and v1[i]>key){
        v1[i+1]=v1[i];
        i--;
       }
       v1[i+1]=key;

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

    insertionsort(v1);

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;
}