#include <iostream>
using namespace std;

int main()
{

    int arr[] = {1, 2, 3, 4, 5, 8, 23, 56, 78};
    int beg = 0;
    int key = 23;
    int end = sizeof(arr);
    int mid;
    while (beg <= end)
    {
        mid = (beg + end) / 2;
        if (arr[mid] == key)
        {
            printf("Element %d found at index : %d", key, mid);
            break;
        }
        else if (arr[mid] > key)
        {
            end = mid - 1;
        }
        else
        {
            beg = mid + 1;
        }
    }

    return 0;
}