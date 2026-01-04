#include<stdio.h>
#include<string.h>
int main(){
    char id[5][20]={
        "ABCIA1234",
        "2901293209344",
        "AAPAR1234",
        "P1234567",
        "DL10292324"
    };
    char inputID[25];
    int found = 0;

    printf("Enter Your Id: ");
    scanf("%s",inputID);

    for(int i = 0; i<5;i++){
        if(strcmp(id[i],inputID) == 0){
            found = 1;
            break;
        }
    }
    if(found == 1){
        printf("Verified!");
    }
    else{
        printf("Not Verified");
    }
}