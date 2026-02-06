#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int key=3;
    // unordered_map<char,int>m1;
    // for(int i=0;i<s.size();i++){
    //     m1[s[i]]++;
    // }
    // for(auto [key,value]:m1){
    //     cout<<key<<" "<<value<<endl;
    // }
    for(int i=0;i<s.size();i++){
        s[i]=(s[i]-'a'+key)%26+'a';
    }
    cout<<s<<endl;
}
