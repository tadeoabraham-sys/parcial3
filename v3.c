#include <stdio.h>
int main(void){
    int a[5];
    printf("metele datos a las 5 casillas:\n");
    for(int i=0;i<5;i++){
        scanf("%i",&a[i]);
    }
    for(int i=0;i<=5/2;i++){
        int b=a[i];
        a[i]=a[5-1-i];
        a[5-1-i]=b;
    }  
    printf("el numero alrrevez es:");
    for(int i=0;i<5;i++){
    printf("%d",a[i]);
    } 
    return 0;
}