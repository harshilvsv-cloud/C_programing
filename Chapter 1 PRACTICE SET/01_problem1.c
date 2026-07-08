//Writea c program to calculate area of a rectangle:
//     a. using hard coded inputs 
//     b. using inputs supplied by the user.

//a.
//#include<stdio.h>

//    int main(){
//    int length=3,breath=5;
//    printf("The are of the regtangle is %d",length*breath);
//    return 0;
//    }

//b.
#include<stdio.h>

int main(){
    int length, breadth;
    printf("Enter length\n");
    scanf("%d", &length);

    printf("Enter breadth\n");
    scanf("%d", &breadth);
    
    printf("The area of this rectangle is %d", length*breadth);
    return 0;
}