#include <stdio.h>
int main () {
    int n;
    scanf("%d",&n);
    int k =n;
    int s[k],p=0;
    while(n){
        int a,b;
        scanf("%d %d",&a,&b);
        while(b){
            
            if(a>0 && b>0){
                a--;
                b--;
            }
            if(a>0 && b>0){
                a-=2;
                b--;
            }
            if(a>0 && b>0){
                a-=3;
                b--;
            }
            if(a==0){
                s[p]=1;
                p++;
                break;
            }
            else if(a<0  ){
                s[p]=0;
                p++;
                break;
            }
            else if(b<=0){
                  s[p]=0;
                p++;
                break;
            }
        }
        n--;
    }
    for(int i =0;i<p;i++){
        if(s[i]){
            printf("Yes\n");
        }
        else {
            printf("No\n");
        }
    }





    return 0;
}








#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        long long x, k;
        scanf("%lld %lld", &x, &k);

        if (x >= k && x <= 3 * k && !(x == 3 * k && k > 1)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}



