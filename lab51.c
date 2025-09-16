#include<stdio.h>
int main(){
/* int n,l=0;
printf("etner no of elematns in array");
scanf("%d",&n);
int array[n];
for(int i=0;i<n;i++){
    printf("enter ");
    scanf("%d",&array[i]);
}
int brr[n];
for(int i=0;i<n;i++){
    if(array[i]%2==0){
        brr[l]=array[i];
        l++;
    }
}
printf(" length %d \n",l);
for(int j=0;j<n;j++){
    if(array[j]%2!=0){
        brr[l]=array[j];
        l++;
    }
}
for(int i=0;i<n;i++){
    printf("%d\t",brr[i]);
}
*/
//to find orthogonal of an array
/* int array[5][5],n,brr[5][5],mul[5][5];
printf("enter your quare matrix order");
scanf("%d",&n);
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("enter your elements");
        scanf("%d",&array[i][j]);
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      brr[i][j]=array[i][j];
    }
}
printf("matrix \n");
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%2d",brr[i][j]);
    }
printf("\n");
}
printf("\n");
printf("transpose matix\n");
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%3d",brr[j][i]);
    }
    printf("\n");
}
//multiplication
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
mul[i][j]=0;
for(int k=0;k<n;k++){
    mul[i][j]+=array[i][k]*brr[j][k];
}
}
}
printf("\n");
printf("multiplication of A and A^ is \n");
int o=0;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%3d",mul[i][j]);
    }
    printf("\n");
}

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if((i==j &&mul[i][j]!=1)||(i!=j && mul[i][j]!=0))
        {
        o=1;
    break;
        }
}
}
if(o==0){
    printf("ORTHOGONAL \n");
}
else{
    printf("NOT ORTHOGONAL\n");
} 
 */
//to find the frequency of the numbers
/* int arr[5];
int fre[100]={0};
for(int i=0;i<5;i++){
    printf("enter %d st number",i+1);
scanf("%d",&arr[i]);
}
for(int i=0;i<5;i++){
   fre[arr[i]]++;
}
for(int i=0;i<100;i++){
    if(fre[i]>0){
        printf("%d :%d\n",i,fre[i]);
    }
    }
 */
//to find the sum of a row
/* 
int arr[2][5];
int g=0;
for(int i=0;i<2;i++){
    g=0;
    printf("enter your elemnets");
    for(int j=0;j<5;j++){
scanf("%d",&arr[i][j]);
g+=arr[i][j];
    }
    printf("sum of %d  row is %d",i+1,g);
}
 */
//single dimension array of frequency
/*
int arr[7]={4,5,5,6,7,8,8};
int freq[7];
int i=0,j=0,count=1;
for(i;i<7;i++){
    count=1;
    for(j=i+1;j<7;j++){
        if(arr[i]==arr[j]){
            freq[i]=arr[i];
            count++;
        }
    }
    // printf("%d \n",count);
}

for(i=0;i<7;i++){
    printf("%d",freq[i]);
} */

//magic squares or not
/*  int n;
printf("enter your matrix");
scanf("%d",&n);
int array[n][n];
for(int i=0;i<n;i++){
    printf("enter elements: ");
    for(int j=0;j<n;j++){
scanf("%d",&array[i][j]);
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%3d",array[i][j]);
    }
    printf("\n");
}
int row=0,col=0,diag=0,diag1=0;
for(int i=0;i<n;i++){
    row=0;
    col=0;
    for(int j=0;j<n;j++){
        row+=array[i][j];
        col+=array[j][i];
        if(i==j){
            diag+=array[i][j];
        }
        else if(i+j==n-1){
            diag1+=array[i][j];
        }
    }
    printf("\n%d row sum is : %d ",i+1,row);
    printf("\ncol sum is : %d ",col);
}
printf("\n");
if(row!=diag && col!=diag1){
    printf("NOT A SQUARE MATRIX");
}
else{
    printf("A SQUARE MATRIX");
}
printf("\n"); */
return 0;
}