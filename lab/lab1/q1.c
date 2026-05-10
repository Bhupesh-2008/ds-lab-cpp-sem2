//. Given an array of positive integers arr[] of size n, the task is to find second largest distinct element in the array.

# include<stdio.h>

int main(){
    int size=0;
    printf("Enter the size of your array: ");
    scanf("%d",&size);
    int arr[size];
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }

    int first = -1, second = -1; 
    
    for (int i = 0; i < size; i++) {
    if (arr[i] > first) {
        second = first;   
        first = arr[i];
    }
    else if (arr[i] < first && arr[i] > second) {
        second = arr[i];
        }
    }

    if (second == -1) {
        printf("No second largest\n");
    } else {
        printf("Second largest = %d\n", second);
    }


}