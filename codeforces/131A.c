#include <stdio.h>
#include <string.h>
int main () {
    char a[1000];
    scanf("%s",a);
    int t = strlen(a);
    int s1=1;
    int s=1;
    for(int i =1;i<t;i++){
        int p=a[i];
        if(p>90){
            s1=0;
        }
    }
    if(s1==0  ){
        printf("%s",a);
}
    else{
        for(int i =0;i<t;i++){
            int p =a[i];
            char ch;
            if(p>90){
                ch = (char)(p-32);
                a[i]=ch;
            }
            else {
                ch = (char)(p+32);
                a[i]=ch;
            }
        }
        printf("%s",a);
    }
}