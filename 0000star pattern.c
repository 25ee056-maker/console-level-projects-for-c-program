
#include <stdio.h>

int main(){
    int n=5;
    int m=5;
    int i,j,k;
    for( i=1;i<=n;i++){
        for( j=1;j<=m-i;j++){
            printf("0");
        }
        for( k=1;k<=i;k++){
            printf("*");
            
        }
        printf("\n");
    }
}  