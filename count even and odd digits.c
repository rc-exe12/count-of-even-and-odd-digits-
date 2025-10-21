#include<stdio.h>
int main(){
 int n,r,ec=0,oc=0,m;
 printf("Enter the number of terms(n):\n");
 scanf("%d",&n);
 m=n;
 while(n>0){
    r=n%10;
    if(r%2==0){
        ec++;
    }
    else{
        oc++;
    }
    n=n/10;

 }
 printf("The even digits count : %d\n",ec);
 printf("The odd digits count  : %d\n",oc);
 return 0;
}