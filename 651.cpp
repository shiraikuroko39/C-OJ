#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    int cishu=1;

	long long total=0;
    string s;


    cin>>s;

    for(int i=0;i<(int)s.size();i++){
        total+=s[i]-'0';
    }

    long long ans=total;
    while(ans>9){
        s=to_string(ans);
        ans=0;
        for(int i=0;i<(int)s.size();i++){
            ans+=s[i]-'0';
        }
        cishu++;
    }

    cout<<total<<" "<<cishu<<" "<<ans;

	return 0;
}
