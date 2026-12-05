#include <stdio.h>

int main() {
    int tc;
    scanf("%d", &tc);
    int a[tc],p=0;
    while (tc--) {
        int n;
        scanf("%d", &n);

        char s[105];
        scanf("%s", s);

        int ans = n;
        int k =0;
        for (int i = 0; i < n - 1; i++) {
            if (s[i] != s[i + 1]) {
                a[p] = i+1;
                p++;
                k=1;
                break;
            }
            
        }
        if(k==0){
            a[p] = ans;
            p++;
        }

       
    }
    for(int i =0;i<p;i++){
        printf("%d\n",a[i]);
    }
    return 0;
}