#include <iostream>
using namespace std;

int plusOne(int digits[], int n);

int main()
{
    int n;
    cin >> n;

    static int digits[101];
    for (int i = 0; i < n; i++) {
        cin >> digits[i];
    }

    int k = plusOne(digits, n);
    for (int i = 0; i < k; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << digits[i];
    }
    cout << endl;
    return 0;
}

int plusOne(int digits[], int n)
{
    int* p = digits + n;

    while (p != digits) {
        p--;
        if (*p < 9) {
            *p = *p + 1;
            return n;
        }
        *p = 0;
    }

    *digits = 1;
    *(digits + n) = 0;
    return n + 1;
}
