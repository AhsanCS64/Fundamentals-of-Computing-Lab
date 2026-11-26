#include <stdio.h>
int sum (int n ){
if(n==0 || n==1){return 1;}

return n*(2*n-1)+sum(n-1);
}
int main(){
int n,sums;
printf("Enter the number: ");
scanf("%d",&n);
sums=sum(n);
printf("%d",sums);
}
