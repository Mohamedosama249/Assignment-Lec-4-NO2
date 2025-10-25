#include<stdio.h>
void calculator(int x,int y ,char z);
int main(){
    int x;
    int y;
    char z;
    printf("entert the first number : ");
    scanf("%d", &x);
    printf("entert the second number : ");
    scanf("%d", &y);
    printf("entert the calculation you want to make on the number : ");
    scanf(" %c", &z);
    calculator(x,y,z);
    return 0;
}
void calculator(int x,int y ,char z){
    switch(z){
        case '*' : 
            printf("%d %c %d = %d\n", x , z , y , x*y);
            break;
        case '/' :
            printf("%d %c %d = %d\n", x , z , y , x/y);
            break;
        case '+' :
            printf("%d %c %d = %d\n", x , z , y , x+y);
            break;
        case '-' :
            printf("%d %c %d = %d\n", x , z , y , x-y);
            break; 
        default :
            printf("invalid input");
    }
}