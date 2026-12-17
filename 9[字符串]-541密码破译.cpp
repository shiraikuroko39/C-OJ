#include<bits/stdc++.h>
using namespace std;



int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

    string s;
    cin>>s;
    string ans;

    for(int i=0;i<(int)s.size();i++){
        if('a'<=s[i]&&s[i]<='z') ans.push_back((s[i]-'a'+4)%26+'a');
        else if('A'<=s[i]&&s[i]<='Z'){ans.push_back((s[i]-'A'+4)%26+'A');}
    }
    cout<<ans;
	return 0;
}
