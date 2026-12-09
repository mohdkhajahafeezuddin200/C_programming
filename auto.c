#include<stdio.h>
void display(){
    auto int x = 2;
    printf("Value of x: %d\n", x);
    x++;
    printf("Value of x after increment: %d\n", x);
}
void main(){
    display();
    display();
    display();
    display();

}