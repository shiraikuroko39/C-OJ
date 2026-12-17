#include<bits/stdc++.h>
using namespace std;



int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

    string s;
    getline(cin,s);
    long long he=0;


    for(int i=0;i<s.size();i++){
        he+=s[i]-'0';
        
    }
    string ans;
    int i=0;
    long long sum=he;
    if(he==0){cout<<he<<" "<<"0";}

    else{
        while(sum>0){
            ans.push_back('0'+sum%2);
            sum=sum/2;
            i++;
        }   


        reverse(ans.begin(),ans.end());
        cout<<he<<" "<<ans;       
    }


	return 0;
}
