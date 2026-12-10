#include <iostream>
using namespace std;

bool validMountainArray(int arr[], int n);

int main()
{
    int n;
    cin >> n;

    static int arr[10000];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << boolalpha << validMountainArray(arr, n) << endl;
    return 0;
}

bool validMountainArray(int arr[], int n)
{
    if (n < 3) {
        return false;
    }

    int* left = arr;
    int* right = arr + n - 1;

    while (left < arr + n - 1 && *left < *(left + 1)) {
        left++;
    }

    while (right > arr && *right < *(right - 1)) {
        right--;
    }

    return left == right && left != arr && left != arr + n - 1;
}
