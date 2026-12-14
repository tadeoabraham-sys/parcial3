#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main (void){
   char a[100];
   int i=0;
   printf("igresa texto en minusculas:");
   fgets(a,100,stdin);
    for(;a[i]!='\0';i++){
        if(a[i]>='a' && a[i]<='z'){
            a[i]=a[i]-32;
        }
    }
    printf("%s",a[100]);
   return 0;
}