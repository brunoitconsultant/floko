#include <stdio.h>
#include "types.h" 
#include "shapes.h" 
#include "colors.h" 

void draw(u8 *p);

int main(){
    
    draw(&a1);
    return 0;
}

void draw(u8 *p){

    printf("a1\n\taddress\t=>%p\n\tderef\t=>%c\n", p, *p);

    u8 i, c; 
    for(i = 0; i < 4; i++){
        for(c = 0; c < 4; c++){
            if(a1[i][c] == 'G')
                printf("%s", GREY);
            else if(a1[i][c] == 'B')
                printf("%s", BLUE);
        }
        printf("\n");
    }
}
