#include <stdio.h>
int sum (int n ){
if(n<=1){return n;}
return sum(n-2)+sum(n-1);
}
int main(){
int n,sums;
printf("Enter the number: ");
scanf("%d",&n);
if (n>=0){
for(int i=0;i<n;i++){
sums=sum(i);
printf("%d ",sums);
}}
else{printf("Error!");}
}
