#include<bits/stdc++.h>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int>m;
    pair<string,int>p1;
    p1.first = "Aryan";
    p1.second = 10;
    pair<string,int>p2 = {"Shyam",11};

    m.insert(p1);
    m.insert(p2);

    m["Radha"] = 12;

    m.erase("Aryan");

    cout<<m.size()<<endl;

    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }

}