#include <stdio.h>

int main()
{
    int arr[]={12,5,3,7,8,4,1,11,6};
    int target=9;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(target==arr[i]){
            printf("found");
            return 0;
        }
        
    }
    printf("not found");

    return 0;
}