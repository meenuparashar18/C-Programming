#include <bits/stdc++.h>
using namespace std;

void leftRotate(vector<int> &arr, int k) {
    int n = arr.size();
    k = k % n;

    vector<int> temp;

    // k se end tak
    for(int i = k; i < n; i++)
        temp.push_back(arr[i]);

    // 0 se k-1 tak
    for(int i = 0; i < k; i++)
        temp.push_back(arr[i]);

    arr = temp;
}

int main() {
    vector<int> arr = {1,2,3,4,5};
    int k = 2;

    leftRotate(arr, k);

    for(int x : arr)
        cout << x << " ";

    return 0;
}