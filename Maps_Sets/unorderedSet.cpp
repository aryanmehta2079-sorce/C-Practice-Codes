#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;
// int reversed(int num){
//         int ans = 0;
//         while(num>0){
//             int x = num%10;
//             ans = ans*10+x;
//             num /= 10;
//         }
//         return ans;
// }

string reversed(string s){
        string st;
        while(!s.empty()){
            char ch = s.back();
            st += ch;
            s.pop_back();
        }
        return st;
    }
int main(){
    unordered_set<int>s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(2);
    // s.erase(2);
    // for(int ele:s){
    //     cout<<ele<<" ";
    // }

    int target = 66;
    // auto ans = s.find(target);   
    // cout<<*ans;
    // if(s.find(target)!=s.end()){
    //     cout<<"Exist"<<endl;
    // }
    // else cout<<"Doesn't exist";
    
    cout<<reversed("ab");
}