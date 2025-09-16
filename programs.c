#include<stdio.h>
int main(){
//TO GET GROSS SALARY FOR RAMESH USER
/*
    float basic;
    printf("ENTER YOUR BASIC SALALRY");
    scanf("%f",&basic);
    float allow=basic*0.4;
    float rent=basic*0.2;
    float gross=basic-(allow+rent);
    printf(" %f is the gross alloweance in  \n",gross);100
*/100
//taking distance of two cities and convert it into inch cm and metre100
/*
float s1;
printf("enter your d/b in cities");
scanf("%f",&s1);
float m=s1*1000,cm=m*100,in=cm/2.54;
printf("%f in meters /n %f in inches /n %f in cm",m,cm,in);
*/
//taking five subject and aggregate &percantage marks
int agg;
printf("etner your number wth 5 digit");
scanf("%d",&agg);
int sum=0;
if(agg>=10 && agg<=99){
    sum=sum+(agg%10);
    sum=sum+agg;
    printf("the sum of your two digit number is %d",sum);
}
else if(agg>=100 && agg<=999){
    sum=sum+(agg%100);
    sum=sum+(agg%10);
    sum=sum+agg;
    printf("the sum for your three digit number is %d",sum);
}




    return 0;

}