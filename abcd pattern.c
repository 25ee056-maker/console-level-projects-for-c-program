
#include <stdio.h>

int main(){
    int n=5;
    int m=5;
    int i=1,j;
    char ch='a';
    for( i=1;i<=n;i++){
        for( j=1;j<=i;j++){
            printf("%c",ch);
            ch++;
        }
        printf("\n");
        
    }
}