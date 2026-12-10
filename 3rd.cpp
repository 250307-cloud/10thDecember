#include <iostream>
using namespace std;

void swapInts(int& a, int& b);
void sortArrayByParityII(int nums[], int n);

int main()
{
    int n;
    cin >> n;

    static int nums[20000];
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    sortArrayByParityII(nums, n);
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << nums[i];
    }
    cout << endl;
    return 0;
}

void swapInts(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void sortArrayByParityII(int nums[], int n)
{
    int* odd = nums + 1;

    for (int* even = nums; even < nums + n; even += 2) {
        if (*even % 2 != 0) {
            while (*odd % 2 != 0) {
                odd += 2;
            }
            swapInts(*even, *odd);
        }
    }
}
