// Given an integer array nums, move all 0's to the end of it while maintaining the relative order of
// the non-zero elements.
// Note that you must do this in-place without making a copy of the array.

// Example 1:
// Input: nums = [0,1,0,3,12]
// Output: [1,3,12,0,0]

#include <stdio.h>
int main(){
    int n ;

printf("Enter The Number Of Digits : ");
scanf("%d",&n);

int arr[n] ;

printf("\nEnter The Digits : ");
for (int i = 0 ; i < n ; i++){
    scanf("%d",&arr[i]);
}

int j = 0;
for (int i = 0; i < n; i++){
    if (arr[i] != 0){
        arr[j++] = arr[i];
    }
}

while (j < n){
    arr[j++] = 0 ;
}

printf("Final Array : ");
for (int i = 0; i < n; i++){
    printf("%d ",arr[i]);
}

return 0;

}