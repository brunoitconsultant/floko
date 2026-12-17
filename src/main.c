#include <stdio.h>
#include "types.h" 
#include "shapes.h" 
#include "colors.h" 

void draw(u8 (*p)[4]);

int main(){
    
    draw(a1);
    draw(b1);   draw(b2);   draw(b3);   draw(b4);
    draw(c1);   draw(c2);   draw(c3);   draw(c4);
    draw(d1);   draw(d2);
    draw(e1);   draw(e2);
    draw(f1);   draw(f2);
    draw(g1);   draw(g2);   draw(g3);   draw(g4);

    return 0;
}

void draw(u8 (*p)[4]){
    u8 r, c;
    for(r = 0; r < 4; r++){
        for(c = 0; c < 4; c++){
            if      (*(*(p + r) + c) == 'G') printf("%s", TRANSPARENT);
            else if (*(*(p + r) + c) == 'B') printf("%s", BLUE);
        }
        printf("\n");
    }
    printf("\n");
}
