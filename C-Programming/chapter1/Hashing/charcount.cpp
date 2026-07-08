// #include<bits/stdc++.h>
// using namespace std;
//int main(){
//     string s;
//     cin >> s;
//     //prefetch
//     int hash[26] = {0};
//     for(int i=0; i<s.size(); i++){
//         hash[s[i]-'a']++;
//     }
//     int q;
//     cin >> q;
//     while(q--){
//         char ch;
//         cin >> ch;
//         //fetch;
//         cout << hash[ch-'a']<<endl;
//     }
//     return 0;
// }



//2nd  method input 256 bigger size

// int main(){
//     string s;
//     cin >> s;
//     //prefetch
//     int hash[256] = {0};
//     for(int i=0; i<s.size(); i++){
//         hash[s[i]]++;
//     }
//     int q;
//     cin >> q;
//     while(q--){
//         char ch;
//         cin >> ch;
//         //fetch;
//         cout << hash[ch]<<endl;
//     }
//     return 0;
// }