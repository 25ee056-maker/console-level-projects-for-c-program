
#include <stdio.h>

int main()
{
    int arr[]={1,2,3,4,5,6,7};
    int target=33;
    int s=0;
    int e=sizeof(arr)/sizeof(arr[0])-1;
    while(s<=e){
    int mid=(s+e)/2;
    if(arr[mid]==target){
        printf("found");
        return 0;
    }
    
    else if(target>arr[mid]){
        s=mid+1;
    }
    else{
        e=mid-1;
    }
    }
    printf("not found");
    return 0;
}
