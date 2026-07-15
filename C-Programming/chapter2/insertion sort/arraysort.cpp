// #include<bits/stdc++.h>
// using namespace std;
// void insertion_sort(int arr[]  , int n){
//     for(int i=0; i<=n-1; i++){
//         int j=i;
//         while(j > 0 && arr[j-1] > arr[j]){
//             int temp = arr[j-1];
//             arr[j-1] = arr[j];
//             arr[j] = temp;
//             j--;
//         }
//     } 
//     }
//     int main(){
//         int n;
//         cin >> n;
//         int arr[n];
//         for(int i=0; i<n; i++){
//             cin >> arr[i];
//         }
//         insertion_sort(arr , n);
//         for(int i=0; i<n; i++){
//             cout << arr[i] << " ";
//         }
//         return 0;
//     }


//the time complexity of insertion sort is O(n^2) in worst case and O(n) in best case
// void insertion_sort(int arr[]  , int n){
//     for(int i=0; i<=n-1; i++){
//         int j=i;
//         while(j > 0 && arr[j-1] > arr[j]){
//             int temp = arr[j-1];
//             arr[j-1] = arr[j];
//             arr[j] = temp;
//             j--;
//             cout << "Runs" << endl;
//         }
//     }  
//     }
//     int main(){
//         int n;
//         cin >> n;
//         int arr[n];
//         for(int i=0; i<n; i++){
//             cin >> arr[i];
//         }
//         insertion_sort(arr , n);
//         for(int i=0; i<n; i++){
//             cout << arr[i] << " ";
//         }
//         return 0;
//     }
    //for the best case scenario, the time complexity of insertion sort is O(n) and for the worst case scenario, the time complexity is O(n^2). The best case occurs when the array is already sorted, while the worst case occurs when the array is sorted in reverse order.
    //because when the array is sorted in reverse order, the inner loop will run for every element, resulting in a quadratic number of comparisons and swaps. In contrast, when the array is already sorted, the inner loop will not run at all, resulting in a linear number of comparisons.
    //the while run single time onli for loop is running  so the tc o O(n) 