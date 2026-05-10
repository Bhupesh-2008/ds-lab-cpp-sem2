// Q2--> Reverse the elements of an array .
# include<stdio.h>

void reverse( int arr[], int size){
    for(int i=0; i<size/2; i++){
        int temp= arr[i];
        arr[i]=arr[size-i-1];
        arr[size-i-1]=temp;
    }
}

int main(){
    int size=0;
    printf("Enter the size of your array: ");
    scanf("%d",&size);
    int arr[size];
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }

    reverse(arr,size);
    for(int i=0; i<size; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}