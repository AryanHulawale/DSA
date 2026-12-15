#include <iostream>
using namespace std;

int fobinacci(int arr[], int target, int n)
{
    int index = -1;
    int fb2 = 0;
    int fb1 = 1;
    int fb = fb1 + fb2;
    while (n > fb)
    {
        fb2 = fb1;
        fb1 = fb;
        fb = fb1 + fb2;
    }

    int offset = -1;

    while (fb > 1)
    {
        int i = min(offset + fb2, n - 1);
        if (arr[i] == target)
        {
            return i;
        }
        else if (arr[i] < target)
        {
            fb = fb1;
            fb1 = fb2;
            fb2 = fb - fb1;
            offset = i;
        }
        else if (arr[i] > target)
        {
            fb = fb2;
            fb1 = fb1 - fb2;
            fb2 = fb - fb1;
        }
    }

    return index;
}

int main()
{

    int arr[] = {1, 2, 4, 5, 6, 7, 8, 9, 12, 15, 16, 18};

    int target = 12;
    int n = sizeof(arr) / sizeof(arr[0]);
    int index = fobinacci(arr, target, n);
    if (index >= 0)
    {
        printf("The target found at index : %d", index);
    }
    else
    {
        printf("The target does not found");
    }

    return 0;
}