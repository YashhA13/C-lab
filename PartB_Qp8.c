#include<stdio.h>
#include<string.h>

#define DISPLAY_LIMIT 30

int main(){

    char first_name[20];
    char last_name[20];
    char full_name[50];

    printf("Enter your first name: ");
    fgets(first_name,sizeof(first_name),stdin);

    printf("Enter your last name: ");
    fgets(last_name,sizeof(last_name),stdin);

    first_name[strcspn(first_name,"\n")] = '\0';
    last_name[strcspn(first_name,"\n")] = '\0';

    strcpy(full_name,first_name);
    strcat(full_name, " ");
    strcat(full_name,last_name);

    if(strlen(full_name)>DISPLAY_LIMIT){
        printf("limit exceeded\n");
    }
    else{
        printf("Contact saved\n");
        printf("Full name: %s",full_name);
    }

    return 0;
}