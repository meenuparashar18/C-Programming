// #include <bits/stdc++.h>

// //bruth force approach of move zeroes
// using namespace std;
// void movezeroes(int n, vector<int>& arr)
// {
//     vector<int> temp;
//     for(int i = 0; i < n; i++)
//     {
//         if(arr[i] != 0)
//         {
//             temp.push_back(arr[i]);
//         }
//     }
//     int nz = temp.size();
//     for(int i = 0; i < nz; i++)
//     {
//         arr[i] = temp[i];
//     }
//     for(int i = nz; i < n; i++)
//     {
//         arr[i] = 0;
//     }
// }
// int main()
// {
//     int n = 8;
//     vector<int> arr = {1, 0, 2, 3, 0, 4, 0, 1};
//     movezeroes(n, arr);
//     for(int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }