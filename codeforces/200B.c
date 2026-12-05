#include <stdio.h>
int main () {
    int n;
    float sum=0;
    scanf("%d",&n);
    int p=n;
    while(n){
        int p;
        scanf("%d",&p);
        sum+=p;
        n--;
    }
    printf("%f",sum/p);




    return 0;
}