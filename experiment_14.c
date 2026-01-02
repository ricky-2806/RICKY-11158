#include <stdio.h>

#define SIZE 5

int main() {
    int arr[5];
    for(int i=0;i<5;i++) {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<5;i++){
         printf("%d ",arr[i]);
    }
    return 0;
}
