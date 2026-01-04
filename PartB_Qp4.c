#include<stdio.h>
#include<math.h>
int main(){

    float a,b,c;
    float D,root1,root2;
    float realPart,imgPart;

    printf("Enter the coefficient a: ");
    scanf("%f",&a);

    printf("Enter the coefficient b: ");
    scanf("%f",&b);

    printf("Enter the coefficient c: ");
    scanf("%f",&c);

    if(a == 0){
        printf("This is not a quadratic equation");
        return 0;
    }

    D = b*b-4*a*c;

    if(D>0){
        root1 = (-b+sqrt(D))/(2*a);
        root2 = (-b-sqrt(D))/(2*a);
        printf("Roots are real and distinct\n");
        printf("Root1:%.2f\n",root1);
        printf("Root2:%.2f\n",root2);
    }

    else if(D==0){
        root1 = -b/(2*a);
        printf("Roots are real and equal\n");
        printf("Root1 = Root2 = %.2f",root1);
    }
    else{
        realPart = -b/(2*a);
        imgPart = sqrt(-D)/(2*a);

        printf("Roots are complex and imaginary\n");
        printf("Root1: %.2f+%.2f\n",realPart,imgPart);
        printf("Root2: %.2f-%.2f\n",realPart,imgPart);
    }

    return 0;
}