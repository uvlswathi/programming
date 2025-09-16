#include<stdio.h>
int main()
{
//square area
/*
int c;
printf("enter num");
scanf("%d",&c);
printf("area of the square: %d",c*c);

//area of the circle
float r;
printf("enter num for radius:%d");
scanf("%f",&r);
printf("the area of the circle is:%f",3.14*r*r);

//perimeter of rectangle
int l,b;
printf("enter len:");
scanf("%d",&l);
printf("enter breadth:");
scanf("%d",&b);
printf("perimeter of rectangle:%d",2*(l+b));

//cube of number
int c;
printf("enter number:");
scanf("%d",&c);
printf("the cube of the number:%d",c*c*c);

//solve int a=1.9999999
int a=(int)1.999999;
printf("%d \n",a);

//to check number divisible by 2 or not

int c;
printf("give a number:");
scanf("%d",&c);
printf(" odd %d \n",c%2!=0);
//printf(" even %d \n",c%2==0);
int c=5^5;
print("%d",c);
//sunday monday
int issunday=1;
int issnowing=1;
printf("%d",issunday && issnowing);

//greTER than 9 and less than 100
int p;
printf("enter two digit");
scanf("%d",&p);
printf("%d",p>9 && p<100);


//average of three numbers
int a;
int b;
int c;
printf("1st num");
scanf("%d",&a);
printf("2nd num");
scanf("%d",&b);
printf("3rd num");
scanf("%d",&c);
int d=(a+b+c)/3;
printf("the average of the three numbers %d",d);
*/
/*
//to determine smallest number
int a,b;
printf("1st num");
scanf("%d",&a);
printf("2nd num");
scanf("%d",&b);
printf("the smallest num %d",(a>b)?b:a);

return 0;
}*/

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