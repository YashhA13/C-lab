#include<stdio.h>

int binary_search(int arr[],int n,int key){
    int mid,low,high;
    low = 0;
    high = n-1;

    while(low<=high){
        int mid = (low+high)/2 ;
        if(arr[mid] == key){
            return mid;
        }

        else if (arr[mid]<key){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }

    return -1;
}

int main(){

    int key;
    int n;
    printf("Enter the number of books to store: ");
    scanf("%d",&n);

    int bookIDs[n];

    for(int i = 0;i<n;i++){
        printf("Enter book id %d: ",i+1);
        scanf("%d",&bookIDs[i]);
    }
    printf("Enter the book id to check: ");
    scanf("%d",&key);

    int result = binary_search(bookIDs,n,key);

    if(result != -1){
        printf("Book Found!");
    }
    else{
        printf("Book Not Found");
    }

    return 0;
}