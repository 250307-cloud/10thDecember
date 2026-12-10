#include <iostream>
using namespace std;

bool checkIfExist(int arr[], int n);

int main()
{
    int n;
    cin >> n;

    static int arr[500];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << boolalpha << checkIfExist(arr, n) << endl;
    return 0;
}

bool checkIfExist(int arr[], int n)
{
    for (int* i = arr; i < arr + n; i++) {
        for (int* j = arr; j < arr + n; j++) {
            if (i != j && *i == 2 * *j) {
                return true;
            }
        }
    }

    return false;
}
