// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     int orig =n;
//     int sum =0;
//     while(n >0){
//         int lastdigit = n%10;
//         sum = sum+(lastdigit*lastdigit*lastdigit);
//         n = n/10;
//     }
//     if(sum == orig){
//         cout << "Armstrong";
//     }else{
//         cout << "Not Armstrong";
//     }
//     return 0;
// }

//4 digit armstrong
// #include <iostream>
// #include <cmath>
// using namespace std;

// int main() {
//     int n;

//     cin >> n;

//     int temp = n;
//     int sum = 0;

//     while (temp > 0) {
//         int digit = temp % 10;
//         sum += pow(digit, 4);
//         temp /= 10;
//     }

//     if (sum == n)
//         cout << "Armstrong Number";
//     else
//         cout << "Not an Armstrong Number";

//     return 0;
// }





// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int arr[n];

//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     int count = 0;
//     int maxCount = 0;

//     for (int i = 0; i < n; i++) {
//         if (arr[i] == 1) {
//             count++;
//             if (count > maxCount) {
//                 maxCount = count;
//             }
//         } else {
//             count = 0;
//         }
//     }

//     cout << maxCount;

//     return 0;
// }


///largest number using bimary search
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin >> arr[i];

//     }
//     int low =0;
//     int high = n-1;
//     while(low < high){
//         int mid = low+(high - low+1)/2;
//         low = mid;
//     }
//         cout << "largest ele" << arr[low];
// return 0;
    
// }
//first occurance of an element in sorted array
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
    
// }