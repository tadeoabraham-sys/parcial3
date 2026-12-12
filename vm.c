#include <stdio.h>
int main(void){
    int n,i;
    int a[10],max=0;
    printf("ingresa el numero de casillas para a: ");
    scanf("%d",&n);
    printf("agrega los valores de las casillas:\n");
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    for( i=1;i<=n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    printf("el numero mayor es %d",max);
    return 0;
}
