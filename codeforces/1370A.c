// #include <stdio.h>
// int gcd(int a,int b){
//     while(b){
//         int temp = b;
//         b = a%b;
//         a = temp;
//     }
//     return a;
// }
// int main () {
//     int z,p=0 ;
//     scanf("%d",&z);
//     int a[z];
//     while(z){
    
//     int n;
//     scanf("%d",&n);
//     int k=1;
//     for(int i =1;i<=n-1;i++){
//         for(int j =i+1;j<=n;j++){
//             int x = gcd(i,j);
//             if(x>k){
//                 k =x;
//             }
//         }
//     }
//     a[p]=k;
//     p++;
//     z--;
// }
//    for(int i =0;i<p;i++){
//     printf("%d\n",a[i]);
//    }


//     return 0;
// }





#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    int a[t],p=0;
    while (t--) {
        int n;
        scanf("%d", &n);

        a[p]=n/2;
        p++;
    }
    for(int i =0;i<p;i++){
        printf("%d\n",a[i]);
    }

    return 0;
}