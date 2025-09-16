#include<stdio.h>
int main()
{
   /* int age;
    printf("the age:");
    scanf("%d",&age);
    if (age>60){
    printf("old people");
    }
    else{
    printf("younger people");
    }
    int a,b;
    printf("thenum:\n");
    scanf("%d",&a);
    printf("the 2nd :");
    scanf("%d",&b);
    if(a>b){
    printf("smallest is %d",b);
    }
    else{
    printf("smallest is %d",a);
    }
    int marks;
    printf("marks:");
    scanf("%d",&marks);
    if(marks>90 && marks<=100){
    printf("EX");
    }
    else if(marks>80 && marks<=90){
    printf("A");
    }
    else{
    printf("FAIL");
    }
    int h;
    printf("for ternary:");
    scanf("%d",&h);
    (h>18)?printf("vote eligible"):printf("not vote eligible");

//switch condition
    int month;
    printf("enter beteen 1-7 \n");
    scanf("%d ",&month);
    switch (month){
    case 1 :printf("its jan");
            break;
    case 2:printf("its feb");
            break;
    case 3 :printf("its march");
            break;
    case 4 :printf("its april");
            break;
    case 5 :printf("its may");
            break;
    case 6 :printf("its june");
            break;
    case 7:printf("its july");
            break;
    case 8 :printf("its aug");
            break;
    default:printf("its all about the months");
    }

    int s;
    printf("enter number:\n");
    scanf("%d",&s);
    if(s>=0){
    printf("positive \n");
    if(s%2==0){
    printf("even \n");
    }
    else{
    printf("not even \n");}}
    else{
    printf("negative \n");}
//to check character id upper case or not
    char b;
    printf("enter a character \n");
    scanf("%s",&b);
    if (b>='A' && b<='Z'){
        printf("upper case");
    }
    else if(b>='a' && b<='z'){
        printf("lowercase");
    }

*/
    //natural number
/*
    int d;
    printf("enter a character \n");
    scanf("%s",&d);
    if(d>=1){
    printf("its a natural number");
    }
    */

    //TO CHECK VOWEL OR NOT
/*
char n;
printf("enter any char");
scanf("%c",&n);
if(n=='a'||n=='e'||n=='i'||n=='o'||n=='u'||n=='A'||n=='E'||n=='I'||n=='O'||n=='U'){
    printf("vowel");
}
else{
    printf("consonant ");
}
    */
/*
//square of number

float p;
printf("enter a number");
scanf("%f",&p);
printf("the square of number is %f",pow(p,2));
*/
/*
char c;
printf("enter any char");
scanf("%c",&c);
switch(c){
    case'a':printf("its vowel");
    break;
    case'A':printf("its vowel");
    break;
    case'e':printf("its vowel");
    break;
    case'E':printf("its vowel");
    break;
    case'i':printf("its vowel");
    break;
    case'I':printf("its vowel");
    break;
    case'o':printf("its vowel");
    break;
    case'O':printf("its vowel");
    break;
    case'u':printf("its vowel");
    break;
    case'U':printf("its vowel");
    break;
    default:printf("consonant \n");
}
*/

//simple calculator
/*
char c;
printf("enter operand ");
scanf("%c",&c);
int a,b;
printf("enter intergers");
scanf("%d %d",&a,&b);

switch(c){
    case '+':printf("sum is %d",a+b);
    break;
    case '-':printf("subtract is %d",a-b);
    break;
    case '/':
    if(b!=0)
    {
        printf("divide is %d",a/b);
    }
    else{
        printf("not defined");
    }
    break;
    case '*':printf("multiply is %d",a*b);
    break;
}
*/
//to give grade

int a,b,c,d,e;
printf("enter your marks one by one");
scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
int p=(a+b+c+d+e)/5;
if(a>=35 && b>=35 && c>=35 && d>=35 && e>=35){
    printf("student passed");
    switch(p){
        case 91 ... 100:printf("A+");
        break;
        case 81 ... 90:printf("A");
        break;
        case 71 ... 80:printf("B");
        break;
        case 61 ... 70:printf("C");
        break;
        default:printf("D");

    }
}
else{
    printf("failed");
}


//TO CHECK ELECTRICITY BILL USING SWITCH
/*
int p1,p2;
printf("enter present bill");
scanf("%d",&p1);
printf("enter past bill");
scanf("%d",&p2);
int b=(p2>p1)?p2-p1:p1-p2;
int a;
switch(b){
    
    case 100 ... 200:a=2;
    break;
    case 201 ... 300:a=2.50;
    break;
    case 301 ... 400:a=3;
    break;
    case 401 ... 500:a=3.5;
    break;
}printf("your bill is %d rs \n",a*b);
*/
    return 0;
}

