#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long total=0;
    int jiou=1;

    string s;
    cin>>s;

    for(int i=0;i<(int)s.size();i++){
        total+=s[i]-'0';
    }

    if(total%2==1){
        jiou=0;
    }

    cout<<(int)s.size()<<" "<<total<<" "<<jiou;

    return 0;
}
