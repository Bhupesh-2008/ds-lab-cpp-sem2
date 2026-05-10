// q3-->  Given an array of integers arr[], move all the zeros to the end of the array while maintaining the relative order of all non-zero elements. 

// Input: arr[] = [1, 2, 0, 4, 3, 0, 5, 0] 
// Output: [1, 2, 4, 3, 5, 0, 0, 0] 
// Explanation: There are three 0s that are moved to the end. 
// Input: arr[] = [10, 20, 30] 
// Output: [10, 20, 30] 
// Explanation: No change in array as there are no 0s. 
// Input: arr[] = [0, 0] 
// Output: [0, 0] 
// Explanation: No change in array as there are all 0s. 

#include <stdio.h>

int main() {
    int size=0;
    printf("Enter the size of your array: ");
    scanf("%d",&size);
    int arr[size];
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    int count = 0;  

    for (int i = 0; i < size; i++) {
        if (arr[i] != 0) {
            arr[count] = arr[i];
            count++;
        }
    }
    while (count < size) {
        arr[count] = 0;
        count++;
    }

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}