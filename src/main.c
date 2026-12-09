#include <stdio.h>
#include <stdint.h>

void dostuff(unsigned short* v){
    printf("(just about to touch %p, which currently has the value of %d\n", (void *)&v, *v);
    *v = (*v) + 1;
}

int main(){
    printf("Welcome to floko!\n");
    unsigned short age = 48;
    dostuff(&age);
    printf("now, my age changed to %d\n", age);
}
