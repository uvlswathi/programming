#include<stdio.h>
 int main(){
//to find layer sum in 3d array
int block,rows,col;
printf("enter your block");
scanf("%d",&block);
printf("enter your rows and cols:");
scanf("%d%d",&rows,&col);
int array[block][rows][col];
int sum=0;
for(int i=0;i<block;i++){
    printf("enter your elements for layer %d : \n",i+1);
    for(int j=0;j<rows;j++){
        printf("%d row elements:\n",j+1);
        for(int k=0;k<col;k++){
            scanf("%d",&array[i][j][k]);
        }
    }
}
for(int i=0;i<block;i++){
    sum=0;
    printf("for layer %d matrix :\n",i+1);
    for(int j=0;j<rows;j++){
        for(int k=0;k<col;k++){
            printf("%3d",array[i][j][k]);
            sum+=array[i][j][k];
        }
        printf("\n");
    }
    printf("Sum for %d layer is : %d \n",i+1,sum);
}



return 0;
}