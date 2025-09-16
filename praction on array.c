#include<stdio.h>
int main(){
int po[4]={1,2,3,4};
int n,k;
printf("enter for replacing");
scanf("%d",&n);
while(n>0){
    re=n%10;
    if(po[re]==1){
        break;
    }
    po[re]=1;
    n=n/10;
printf(po);
}
    return 0;
}
