#include <stdio.h>
#include <string.h>
int main () {
    char str[40];
    puts("enter the sentance : ");
    scanf("%[^\n]s",str);
    int size = 0;
    int i = 0;
    while(str[i]!='\0'){
        size++;
        i++;
    }
    printf("%d",size);
    for(int i = 0;i<size/2;i++){
        char temp = str[i];
        str[i] = str[size-1-i];
        str[size-1-i] = temp;
    }
    puts("the reverse sentence is : ");
    puts(str);


    return 0;
}