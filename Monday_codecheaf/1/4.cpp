#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<long long> a(n), b(n);

        for(int i=0;i<n;i++){
            cin >> a[i];
        }

        for(int i=0;i<n;i++){
            cin >> b[i];
        }

        sort(a.begin(),a.end());
        sort(b.begin(),b.end());

        long long ans=LLONG_MAX;

        for(int i=0;i<=n/2;i++){
            ans=min(ans,a[n/2+i]+b[n-1-i]);
        }

        cout << ans << endl;
    }

    return 0;
}