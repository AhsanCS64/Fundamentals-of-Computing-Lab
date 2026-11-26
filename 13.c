#include <stdio.h>
int sum (int n ){
if(n==1){return 4;}
return n*n*(n+1)*(n+1)+sum(n-1);
}
int main(){
int n,sums;
printf("Enter the number: ");
scanf("%d",&n);
sums=sum(n);
printf("%d",sums);
}

