#include<stdio.h>
#include<math.h>

/*
int age=56;
int *ptr= &age;
int _yut= &ptr;//for location of age in new pointer used &
int _huy=*ptr;//for values in that location used *
printf("%d \n,%d",_yut,_huy);
//for formatting specifier
printf("%p \n",&age);
printf("%u \n",*(&ptr));
printf("%d \n",*ptr);
printf("%d \n",&ptr);
printf("%d \n",*(&age));
*/
/*
//practice question on pointer
int x;
int *ptr;

ptr=&x;
*ptr=0;
printf("x=%d\n",x);
printf("*ptr=%d\n",*ptr);
*ptr +=5;
printf("x=%d\n",x);
printf("*ptr=%d\n",*ptr);
(*ptr)++;
printf("x=%d\n",x);
printf("*ptr=%d\n",*ptr);

int *ptr;
int x=5;
*ptr=&x;
**pptr=&ptr;


float p=78.0;
float *ptr=&p;
float **pptr=&ptr;
printf("%f",**pptr);
int i=8;
int *ptr=&i;
int **pptr=&ptr;
printf("%d",**pptr);

//pointers in function call

void square(int n);
void _square(int *n);
int main(){
  int num=4;
  square(num);
  printf("num =%d\n",num);
  _square(&num);
  printf("number%d is:\n",num);//since there is a change in adress so the value changes
  return 0;
}
void square(int n){
  n=n*n;
  printf("square=%d\n",n);
}
void _square(int *n){
  *n=(*n)*(*n);
printf("square=%d\n",*n);
}

//swapping of numbers

void swap(int a,int b);
void _swap(int *a,int *b);

int main(){
int x=3,y=4;
swap(x,y);
_swap(&x,&y);
printf("x is %d,y is %d \n",x,y);
return 0;
}
//call by value
void swap(int a,int b){
int c=a;
a=b;
b=c;
printf(" a is %d ,b is %d \n",a,b);
}

//call by reference
void _swap(int *a,int *b){
int t=*a;
*a=*b;
*b=t;
}
void printadress(int n);
  int main(){
    int n=4;
    printf("%p\n",&n);//the adress changes 
    printadress(n);//the adress changed here by calling the value with same var but exit in different adress
    return 0;
  }
  void printadress(int n){
    printf("%p\n",&n);
  }*/
  /*
  //sum product and average 
  void sum(int c,int b,int *s,int *prod,int *avg);
  int main(){
    int c=5;
    int b=8;
    int s,prod,avg;
    sum(c,b,&s,&prod,&avg);
    printf("sum %d,product %d,average %d",s,prod,avg);
    return 0;
  }
  void sum(int c,int b,int *s,int *prod,int *avg){
    *s=c+b;
    *prod=c*b;
    *avg=(c+b)/2;
  }

  
  //to calculate greatest of two numbers
  void great(int *c,int *d);
  int main(){
    int a,b;
    printf("enter for 1st number");
    scanf("%d",&a);
    printf("enter for 1st number");
    scanf("%d",&b);
    great(&a,&b);
    return 0;
  }
  void great(int *c,int *d){
    if(*c > *d){
      printf("the greatest is %d \n",*c);
    }else{
      printf("the greatest is %d \n",*d);
    }
  }*/
//to print all the letters in english alphabet
//void alpha()
int main(){
  char l='a';
  char *ptr=&l;

  //using for loop
  for(char p=*ptr;p<='z';p++){
    printf("%c\n",p);
  }
//using while loop
  while(*ptr<='z'){
  printf("%c \n",*ptr);
    (*ptr)++;
  }
  printf("\n");
  return 0;
}








