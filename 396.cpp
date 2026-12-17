#include <bits/stdc++.h>
using namespace std;

struct rule{
    char to;
    char lr;
    string next;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   long long n;
   string s;
   cin>>n;
   map<pair<string,char>,rule> cmd;

   for(int i=1;i<=n;i++){
        string x,y;
        char a,b,lr;
        cin>>x>>a>>b>>lr>>y;
        cmd[{x,a}]={b,lr,y};
   }

   cin>>s;

    long long cur;
    for(int i=(int)s.size()-1;i>=0;i--){
        if(s[i]=='*')  {cur=i;break;}
    }

    string state="INIT";
    pair<string,char> temp;
    while(state!="STOP"){
        if(cmd.count({state,s[cur]})){
            temp={state,s[cur]};
            s[cur]=cmd[{state,s[cur]}].to;
        }
        else{break;}

        state=cmd[temp].next;
        if(cmd[temp].lr=='R'){cur--;}
        else if(cmd[temp].lr=='L'){cur++;}
        if(cur<0){s='#'+s;cur=0;}
        else if(cur>=(int)s.size()){s=s+'#';cur=(int)s.size()-1;}
    }

    for(int i=0;i<(int)s.size();i++){
        if(s[i]=='*'||s[i]=='#')continue;
        else{cout<<s[i];}
    }

    return 0;
}
