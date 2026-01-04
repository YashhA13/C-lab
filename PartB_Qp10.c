#include<stdio.h>

struct Books{
    char title[40];
    char author[40];
    int pbYear;
};

int main(){
    int n;
    printf("Enter the number of books for entry:");
    scanf("%d",&n);
    getchar();

    struct Books book[n];

    for(int i = 0;i<n;i++){
        printf("\n====ENTER BOOK DETAILS====\n");
        
        printf("TITLE: ");
        fgets(book[i].title,sizeof(book[i].title),stdin);

        printf("AUTHOR: ");
        fgets(book[i].author,sizeof(book[i].author),stdin);

        printf("PUBLICATION YEAR: ");
        scanf("%d",&book[i].pbYear);
        getchar();

    }
    for(int i = 0;i<n;i++){
        printf("====BOOK %d DETAILS====\n",i+1);
        printf("\nTITLE: %s\n",book[i].title);
        printf("AUTHOR: %s\n",book[i].author);
        printf("PUBLICATION YEAR: %d\n",book[i].pbYear);
    }
    return 0;
}