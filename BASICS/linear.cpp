#include <iostream>
using namespace std;

int main()
{
    int arr[] = { 1, 2, 4, 5, 6, 33, 4, 2, 34, 6, 43, 2 };
    int key = 33;

    for (int i = 0; i <= sizeof(arr) ; i++)
    {
        if (arr[i] == key)
        {
            printf("Key %d is at index : %d", key, i);
            break;
        }
    }
    return 0;
}