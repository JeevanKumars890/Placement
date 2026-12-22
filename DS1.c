#include<stdio.h>

void safePrint(const void*ptr,int type){
    if(ptr==NULL){
        printf("NULL Pointer,Noting to point\n");
    }
    else if(type==0){
        printf("Integre Value:%d\n",*(const int*)ptr);
    }
    else{
        printf("Float Value:%.2f\n",*(const float*)ptr);
    }
}
int main(){
    int ints[5],option,index,i;
    float floats[5];
    int* ip=ints;
    float* fp=floats;
    printf("Enter 5 Integer:\n");
    for(i=0;i<5;i++){
        scanf("%d",ip+i);
    }
    printf("Enter 5 Float:\n");
    for(i=0;i<5;i++){
        scanf("%f",fp+i);
    }
    printf("\nInteger Value:\n");
    for(i=0;i<5;i++){
        printf("Value:%d\n",*(ip+i));
    }
    printf("\nFloat VAlue:\n");
    for(i=0;i<5;i++){
        printf("Value:%.2f\n",*(fp+i));
    }
    printf("\no-Integer,1-Float\nChoice:");
    scanf("%d",&option);
    printf("Enter index to access:\n");
    scanf("%d",&index);
    if(option!=0 && option!=1){
        printf("Invalid Choice\n");
    }
    else if(index<0||index>4){
        safePrint(NULL,option);
    }
    else if(option==0){
        safePrint(ip+index,0);
    }
    else{
        safePrint(fp+index,1);
    }
    return 0;
}