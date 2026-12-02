#include <stdio.h>
#include <string.h>
int main () {
    char s[100];
    scanf("%[^\n]s",s);
    int t = strlen(s);
    for(int i =0;i<t/2;i++){
        char temp = s[t-1-i];
        s[t-1-i]=s[i];
        s[i]=temp;
    }
    for(int i =0;i<t;i++){
        printf("%c",s[i]);
    }
}