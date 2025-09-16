#include<stdio.h>
int main(){
    int arr[5],arr1[5],n=0,brr[10];
printf("enter your elements in increasing order");
scanf("%d",&n);
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
printf("enter your elements in decreasing order");
scanf("%d",&n);
for(i=0;i<n;i++){
    scanf("%d",&arr1[i]);
}
for(i=0;i<2*n;i++){
    brr[i]=arr[i]+arr1[i];
}
for(i=0;i<2*n;i++){
printf("%d",brr[i])
}
return 0;
}