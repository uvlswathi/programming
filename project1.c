#include<stdio.h>
    //both are equal or not
    /*int a,b;
    printf("enter for number");
    scanf("%d",&a);
    printf("enter for number");
    scanf("%d",&b);
    if(a==b){
        printf("both are equal ");
    }
    else{
        printf("both are unequal");
    }*/

    //to check two numbers are even or odd
/*int a,b;
    printf("enter for number");
    scanf("%d",&a);
    printf("enter for number");
    scanf("%d",&b);
    if(a%2==0 | b%2==0){
        if(a%2==0){
        printf("%d is the even number\n",a);
    }
        else{
        printf("%d is the odd number \n",a);
    }
    if(b%2==0){
        printf("%d is even numer \n",b);
    }
    else{
        printf("%d is odd number \n",b);
    }
}*/

/*
//vote eligibility
int a;
printf("enter for number");
scanf("%d",&a);
if(a>18){
    printf("you are eligible for voting \n");
}
else{
    printf("you are not eligible for voting \n");
}*/

//to check leap year or not
/*
int main(){
int a;
printf("enter for checking your leap year");
scanf("%d",&a);
if((a%4==0 && a%100!=0) || a%400==0){
        printf("%d is leap year \n",a);}
else{
        printf("%d is not leap year \n",a);
        }

    return 0;
}
    */
/*
//given number is +ve or -ve
int main(){
    int a,b;
   printf("enter for number");
    scanf("%d",&a); 
    printf("enter for number");
    scanf("%d",&b);
a>0?printf("%d is +ve \n",a):printf("%d is -ve \n",a);
b>0?printf("%d is +ve \n",b):printf("%d is -ve \n",b);
return 0;
}
*/
int main(){
    int a,p,c;
    printf("enter number of members");
    scanf("%d",&a);
        printf("enter number of members");
    scanf("%d",&c);
        printf("enter number of members");
    scanf("%d",&p);
(a>b && a>c)?printf("%d ",a);
(b>a && b>c)?printf("%d",b);
(c>a && c>b)?printf("%d",c);
return 0;
}





