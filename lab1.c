#include<stdio.h>


int main(){
    //calculating electricity bill based on units
    /*
    int unit=5;
    float elect;
    printf("enter for elctricity bill");
    scanf("%f",&elect);
    if(elect>=100 && elect<=150){
        unit=unit+2;
        printf("the electricty bill is %f",elect*unit);
    }
    else if(elect>150 && elect>=200){
        unit=unit+4;
        printf("the electricty bill is %f",elect*unit);
    }
    else if(elect>200 && elect>=250){
        unit=unit+4;
        printf("the electricty bill is %f",elect*unit);
    }
    else if(elect>300 && elect>=350){
        unit=unit+4;
        printf("the electricty bill is %f",elect*unit);
    }
    else{
        printf("the electricity bill is %f",elect*unit);
    }



//FINDING CELSIUS TO FAHRENHIET VISE VERSA
float f,c;
printf("enter for fahrenheit");
scanf("%f",&f);
printf("enter celsius");
scanf("%f",&c);
float  p=(9.0/5.0)*c;
printf("the celsius is converted to fahrenheit is %f \n",p+32);
printf("the fahrenheit coverted to celsius is %f",(5.0/9.0)*(f-32));
*/

/*
//for taking input from user and gives output
char name[50];
printf("enter your name:");
fgets(name,sizeof(name),stdin);

int year;
printf("enter your year");
scanf("%d",&year);


char id[20];
printf("enter your id no");
scanf("%s",id);

//details of student
printf("your name is");
puts(name);
printf("your year is %d \n",year);
printf("your id no is %s\n",id);

*/

/*
printf("enter your year:");
scanf("%d",&year);

printf("enter your class:");
scanf("%d",&class);
printf(" your name is %c",name);
printf(" your year is %d",year);
printf(" your class is %c",class);
*/

//swapping of two numbers usingn  XOR 
/*
int a,d;
printf("enter your number:");
scanf("%d",&a);
printf("enter your number:");
scanf("%d",&d);
a=a^d;
d=a^d;
a=a^d;
printf("swap of two number %d %d",a,d);
*/

//FOR SIMPLE CALCULATOR
/*
float a,b;
char o;
printf("enter a");
scanf("%f",&a);
printf("enter b");
scanf("%f",&b);
printf("enter your operand(+,-,/,*)");
scanf("%s",&o);
if(o == '+'){
    printf("sum is a+b is  %.2f\n",a+b);
}
else if(o == '-'){
    printf("subtract a-b is %.2f\n",a-b);
}
else if(o == '*'){
    printf("multiply a*b is  %.2f \n",a*b);
}
else if(o == '/'){
    if(b!=0){
    printf("divide a/b is %.2f\n",a/b);
    }
    else{
        printf("error");
    }
}
else{
    printf("error");
}
*/

    return 0;
}