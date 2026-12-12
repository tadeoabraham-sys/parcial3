#include <stdio.h>
int main(void){
    int n,j,i,k;
    int a[100],b[100],c[100];
    printf("ingresa el numero de casillas para a y b: ");
    scanf("%d",&n);
    printf("agrega los valores de las casillas:\n");
        printf("a\n");
        for(j=1;j<=n;j++){
            scanf("%d",&a[j]);
        }
        printf("---------------\n");
        printf("b\n");
            for(k=1;k<=n;k++){
                scanf("%d",&b[k]);
            }
                for(i=1;i<=n;i++){
                    c[i]=a[i]+b[i];
                    printf("la suma de las casillas es:c[%d]\n",c[i]);
                }
    
   return 0; 
}