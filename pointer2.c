#include<stdio.h>
void swap(int a,int b);
void _swap(int *a,int *b);
int main(){
int x=3,y=4;

swap(x,y);
_swap(x,y);
printf("x is %d,y is %d \n",x,y);
return 0;
}
//call by value
void swap(int a,int b){
int c;
c=a;
a=b;
b=c;
printf(" a is %d ,b is %d \n",a,b);
}
//call by reference
void _swap(*a,*b){
int t=*a;
*a=*b;
*b=t;
printf("a=%d,b=%d",*a,*b);
}
