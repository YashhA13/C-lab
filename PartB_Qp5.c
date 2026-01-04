#include<stdio.h>
void Bubble_Sort(int n , int arr[]){
    int didswap = 0;
    for(int i = n-1;i>=0;i--){
        for(int j = 0;j<=i-1;j++){
            if(arr[j]<arr[j+1]){
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
                didswap = 1;
            }
        }
        if(didswap == 0){
            break;
        }
    }

}

int main(){
    int student;
    printf("Enter the number of student: ");
    scanf("%d",&student);

    int scores[student];
    for(int i = 0;i<student;i++){
        printf("Enter score of student %d: ",i+1);
        scanf("%d",&scores[i]);
    }

    Bubble_Sort(student,scores);

    printf("\n======RESULT SHEET======\n");

    for(int i = 0;i<student;i++){
        printf("Result of student %d: %d \n",i+1,scores[i]);
    }
}