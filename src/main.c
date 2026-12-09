#include <stdio.h>
#include <stdint.h>

void age(uint8_t* a){
    printf("(just about to touch %p, which currently has the value of %d\n", (void *)&a, *a);
    *a = (*a) + 1;
}

void name(uint8_t n[10]){
    for (uint8_t i = 0; i < 10; i++){
        //printf("%c", n[i]);
        printf("%c", *(*n[+1]));
    }
    printf(".\n");
}

int main(){
    printf("Welcome to floko!\n");
    uint8_t myage = 48;
    uint8_t *page = &myage;
    age(page);
    printf("now, my age changed to %d\n", myage);
    uint8_t myname[10] = { 'B', 'r', 'u', 'n', 'o' };
    name(myname); 
}
