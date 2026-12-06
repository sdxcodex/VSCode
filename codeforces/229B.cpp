#include<iostream>
using namespace std;
int main()
{
   int x,y,z;
   int k,n;
   cin>>n>>k;
   int t;
   if(n%2==0)t = n/2;
   else{t = n/2 +1;}
   x = t;
   while(x>=0)
   {
     z = 2*k+x-n;
     y = n - k -2*x;
     if(z>=0&&z<=t&&y>=0&&y<=t)
     {
      cout<<"yes"<<endl;
      break;
     }
     x--;
   }
   if(x<0)
   {
      cout<<"False"<<endl; 
   }
   return 0;
}