#include<stdio.h>
int main(){
    int arr[5],arr1[5],n=0,brr[]={1,2,3,4,5,6,7,8,9,10},i;
printf("enter your elements in increasing order");
scanf("%d",&n);
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
printf("enter your elements in decreasing order");
scanf("%d",&m);
for(i=0;i<n;i++){
    scanf("%d",&arr1[i]);
}

for(i=0;i<n;i++){
    brr[i]=arr[i];
}
for(i=0;i
}

for(i=0;i<2*n;i++){
printf("%d",brr[i]);
}
return 0;
}