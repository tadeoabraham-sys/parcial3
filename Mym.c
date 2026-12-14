#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main (void){
   char a[100];
   int i=0;
   printf("igresa texto en minusculas:");
   fgets(a,100,stdin);
    for(;i<100;i++){
        if(a[i]>='a' && a[i]<='z'){
            a[i]=a[i]-32;
        }
    }
    for(i=0;i<10;i++){
        printf("%c",a[i]);
    }
   return 0;
}