//Operator precedence in c
//  priority          operators
//    1st              * / %
//    2nd               + -
//    3rd                =  

#include<stdio.h>

int main(){
    int a = 3;
    int b = 6;
    int c = 9;

    printf("The value is %d\n", a*b/c + 7);
    printf("The value is %d\n", 3*b/2*c + 7*a);
    // 3*b/2*c + 7*a
    // 3*b/2*c + 21
    // 18/2*c + 21
    // 9*c + 21
    // 81 + 21
    // 102
    return 0;
}

// Operator precedence
// 1st priority is operater */%
// 2nd priority is operater +-
// 3rd priority is operater =