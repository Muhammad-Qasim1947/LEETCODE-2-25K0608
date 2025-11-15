// Given an integer array nums sorted in non-decreasing order, remove the duplicates in-place 
// such that each unique element appears only once. The relative order of the elements should be kept the same.

// Consider the number of unique elements in nums to be k​​​​​​​​​​​​​​. After removing duplicates, return the 
// number of unique elements k.

// The first k elements of nums should contain the unique numbers in sorted order. The remaining 
// elements beyond index k - 1 can be ignored.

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

for (int i = 0; i < n-1; i++){
    for (int j = 0; j < n-i-1 ; j++){
        if (arr[j] > arr[j+1]){
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp ;
        }
    }
}

printf("The New Array Is : ");
for (int i = 0; i < n; i++){
    printf("%d",arr[i]);
}
int j = 0 ;
for (int i = 1; i < n ; i++){
    if (arr[i] != arr[j]){
        j++ ;
        arr[j] = arr[i];
    }
}

int k = j + 1 ;

    printf("Number of unique elements: %d\n", k);
    printf("Array after removing duplicates: ");
    for(int i = 0; i < k; i++) {
        printf("%d ", arr[i]);
    }

    return 0;

}