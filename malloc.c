#include<stdio.h>
#include<stdlib.h>
int main() {
	int*arr,i,n=5;
	printf("enter the elements: %d\n",n);
	
	arr=(int*)malloc(n*sizeof(int));
	if(arr==NULL) {
		printf("memory not allocated");
	}
	else {
		printf("memory is allocated");
		for(int i=0; i<n; i++)
			arr[i]=i+1;

	
        printf("the element of the array:\n");
        for(i=0;i<n;i++){
            printf("%d",arr[i]);
        }
	}
return 0;
}