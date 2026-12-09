#include <stdio.h>
#include "types.h" 

void age(u8* a){
    printf("just about to touch %p, which currently has the value of %d\n", (void *)&a, *a);
    *a = (*a) + 1;
}

int main(){

    u8 myage = 48;
    u8 fname[10] = { 'B', 'r', 'u', 'n', 'o' };
    u8 lname[10] = { 'F', 'e', 'r', 'r', 'e', 'i', 'r', 'a' };
    u8 *page = &myage;
    u8 *p = &lname[0];
    u8 i;
    
    printf("Welcome to floko!\n");
    age(page);
    printf("now, my age changed to %d\n", myage);

    for(i = 0; i < 10; i++) printf("val[%d]:\t%c\n", i, fname[i]);
    for(i = 0; i < 10; i++) printf("val[%d]:\t%c\n", i, *(p+i));
    return 0;
}
