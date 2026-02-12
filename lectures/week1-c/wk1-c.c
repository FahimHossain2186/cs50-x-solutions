#include <stdio.h>
#include <cs50.h>

int main(){
    float x = get_float("x: ");
    float y = get_float("y: ");

    printf("%.5f", x/y);
}