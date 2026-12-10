#include <iostream>
using namespace std;

int removeDuplicates(int nums[], int n);

int main()
{
    int n;
    cin >> n;

    static int nums[30000];
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int k = removeDuplicates(nums, n);
    cout << k;
    for (int i = 0; i < k; i++) {
        cout << " " << nums[i];
    }
    cout << endl;
    return 0;
}

int removeDuplicates(int nums[], int n)
{
    int* w = nullptr;

    for (int* r = nums; r < nums + n; r++) {
        if (r - nums < 2 || *r != *(w - 2)) {
            *w = *r;
            w++;
        }
    }

    return static_cast<int>(w - nums);
}
