#include <stdio.h>


int sequentialSearch(int arr[], int n, int key) {
    if (arr == NULL || n <= 0) {
        return -1;
    }
    
    for (int i=0; i<n; i++){
        if(arr[i] == key){
            return i;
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
    printf("Enter %d elements:\n", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the element to search : ");
    scanf("%d", &key);
    
    int index = sequentialSearch(arr, n, key);
    
    if (index == -1){
        printf("Element not found.");
    } else {
        printf("Element found at index %d", index);
    }
    
    return 0;
}