#include <stdio.h>
int main () {
   int n,t=0;
   scanf("%d",&n);
   while(n--){
      int a,b;
      scanf("%d %d",&a,&b);
      if(b-a>=2){
        t++;
      }
   }
   printf("%d",t);
}