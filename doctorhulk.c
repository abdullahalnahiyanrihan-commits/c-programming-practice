#include<stdio.h>
int main(){
    int n;
scanf("%d",n);
int i;
for(i =1;i<n; i++){
    if(i%2==0){
        printf("I LOVE ");
    }else{
        printf(" I HATE");

    }
    if(i!=n){
        printf("that");

    }else{
        printf("it");
    }
}

    return 0;
}