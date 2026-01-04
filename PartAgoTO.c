#include<stdio.h>
#include<string.h>
int main(){
    char input_Pass[20];
    char pass[20] = "Yash2006";

    retry:
        printf("Enter the password: ");
        scanf("%s",input_Pass);

        if(strcmp(pass,input_Pass)==0){
            printf("Correct Password!");
        }
        else{
            printf("Incorrect password,Try again");
            goto retry;
        }
    

    return 0;
}