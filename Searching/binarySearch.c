#include <stdio.h>


int binarySearch(int arr[], int n, int key) {
    if (arr == NULL || n <= 0) {
        return -1;
    }
    
    int low=0;
    int high = n-1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if(arr[mid] == key){
            return mid;
        }else if (key < arr[mid]){
            high = mid-1;
        }else{
            low = mid + 1;
        }
    }
    
    return -1;
}

int main () {
    int n, key;
    
    printf("Enter number of elements : ");
    scanf("%d", &n);
    
    if(n<=0) {
        printf("Invalid number of elements.");
        return 0;
    }
    
    int arr[n];
    printf("Enter %d sorted elements:\n", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the element to search : ");
    scanf("%d", &key);
    
    int index = binarySearch(arr, n, key);
    
    if (index == -1){
        printf("Element not found.");
    } else {
        printf("Element found at index %d", index);
    }
    
    return 0;
}