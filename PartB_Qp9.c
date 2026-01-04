#include<stdio.h>

int main(){

    int n,m;
    printf("\n======EXAM-1======\n");
    printf("Enter the number of students: ");
    scanf("%d",&n);

    printf("Enter the number of subjects: ");
    scanf("%d",&m);

    int A[n][m];
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            printf("Enter student %d marks of subject %d: ",i+1,j+1);
            scanf("%d",&A[i][j]);
        }
    }

    int B[n][m];

    printf("\n======EXAM-2======\n");
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            printf("Enter student %d marks of subject %d: ",i+1,j+1);
            scanf("%d",&B[i][j]);
        }
    }

    int cnt = 1;
    printf("\n======EXAM DETAILS======\n");
    for(int i = 0;i<n;i++){
        printf("SUBJECT %d:",cnt);
        cnt++;
        for(int j = 0;j<m;j++){
            printf(" %d",A[i][j]);
        }
        printf("\n");
    }

    int cnt2 = 1;
    printf("\n======EXAM DETAILS======\n");
    for(int i = 0;i<n;i++){
        printf("STUDENT %d:",cnt2);
        cnt2++;
        for(int j = 0;j<m;j++){
            printf(" %d",B[i][j]);
        }
        printf("\n");
    }
    return 0;
}