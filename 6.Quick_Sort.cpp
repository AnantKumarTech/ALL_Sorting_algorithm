#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int partitions(vector<int> &arr, int left, int right)
{
    int lb = left;
    int p = arr[left];
    left++;
    while (left <= right)
    {

        if (p >= arr[left])
        {
            left++;
        }
        else if (p < arr[right])
        {
            right--;
        }
        else
        {

            swap(arr[left], arr[right]);
            left++;
            right--;
        }
    }
    swap(arr[lb], arr[right]);
    return right;
}
void quicksort(vector<int> &arr, int lb, int hb)
{
   if(lb>=hb){
    return;
   }
   int ans = partitions(arr,lb,hb);
   quicksort(arr,lb,ans-1);
       quicksort(arr,ans+1,hb);
}
int main()
{
    vector<int> v1 = {9, 5, 3, 1, 0};

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;

    quicksort(v1,0,v1.size()-1);

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;
}