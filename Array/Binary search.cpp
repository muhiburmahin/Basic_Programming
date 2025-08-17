#include<bits/stdc++.h>
using namespace std;

int binary(vector<int> a, int n, int value) {
    int l = 0;
    int r = n - 1;

    while (l <= r)
    {
        int mid = (l + r) / 2;

        if (a[mid] == value)
        {
            return mid;
        }
        else if (a[mid] > value)
        {
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    vector<int> a(n);
    cout << "Enter the elements of array : ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int value;
    cout << "Enter value to search: ";
    cin >> value;

    int result = binary(a, n, value);
    if (result == -1)
    {
        cout << "Not found" << endl;
    }
    else {
        cout << "Element is found" << endl;
        cout << "Position = " << result + 1 << endl;
    }

    return 0;
}



