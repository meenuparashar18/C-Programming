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