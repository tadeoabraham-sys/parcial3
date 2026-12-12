#include <stdio.h>
int main(void){
    int a[100];
    int n;
    printf("ingresa el numero decasillas que desee ordenar:");
    scanf("%d",&n);
    printf("ingrese el valor de las casillas:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1]){
                int b=a[j];
                a[j]=a[j+1];
                a[j+1]=b;
            }
        }
    }
    printf("los numeros ordenados de menor a mayor son:");
    for(int i=0;i<n;i++){
    printf(" %d",a[i]);
    }
    return 0;
}