// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin >> arr[i];
//     }
//     //precompute
//     int hash[13] = {0};
//     for(int i=0; i<n; i++){
//         hash[arr[i]]+=1;
//     }
//     int q;
//     cin >>q;
//     while(q--){
//         int number;
//         cin >> number;
//         //fetch
//         cout << hash[number] << endl;
//     }
//     return 0;
// }



//if the size of array is 10^9 or 10^8 then we can use map or unordered_map to store the frequency of the numbers in the array. 
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];

//     for(int i=0; i< n; i++){
//         cin >> arr[i];
//     }
//     //prefertch
//     map<int , int>mpp;
//     for(int i=0; i<n; i++){
//         mpp[arr[i]]++;
//     }
   
//         //map store the value in ordered wayhow to check i
//        int q;
//     cin >> q;
//     while(q--){
//         int num;
//         cin >> num;
// // fetch
//         cout << mpp[num] << endl;

//     }
//     return 0;
// }