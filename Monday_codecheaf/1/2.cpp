#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--){
        int a,b;
        cin >> a >> b;

        string s;
        cin >> s;

        long long ans=1;
        int c=0,k=0,s1=0;
        const int mod=1e9+7;

        for(int i=0;i<a;i++){

            if(s[i]=='a' || s[i]=='e' ||
               s[i]=='i' || s[i]=='o' ||
               s[i]=='u'){

                c++;

                if(k==1){
                    ans=(ans*s1)%mod;
                    s1=0;
                    k=0;
                }
            }

            if(c>0 && c%b==0){
                k=1;
            }

            if(k==1){
                s1++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}