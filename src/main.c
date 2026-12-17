#include <stdio.h>
#include "types.h" 
#include "shapes.h" 
#include "colors.h"

void draw(u8 (*p)[4]);
u8 raw();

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
            if      (*(*(p + r) + c) == 'T') printf("%s", CLR_T);
            else if (*(*(p + r) + c) == 'A') printf("%s", CLR_A);
            else if (*(*(p + r) + c) == 'B') printf("%s", CLR_B);
            else if (*(*(p + r) + c) == 'C') printf("%s", CLR_C);
            else if (*(*(p + r) + c) == 'D') printf("%s", CLR_D);
            else if (*(*(p + r) + c) == 'E') printf("%s", CLR_E);
            else if (*(*(p + r) + c) == 'F') printf("%s", CLR_F);
            else if (*(*(p + r) + c) == 'G') printf("%s", CLR_G);
        }
        printf("\n");
    }
    printf("\n");
}

u8 raw(){
    u32 o[16], r[16], i; u8 c;
    if (ioctl(0, 0x5401, o)) return 1;
    for (i = 0; i < 16; i++) r[i] = o[i];
    r[0] &= ~02400u; r[1] &= ~1u; r[3] &= ~0100013u;
    ioctl(0, 0x5404, r);
    for (c; read(0, &c, 1) == 1 && c != 'q';) write(1, &c, 1);
    ioctl(0, 0x5404, o);
}
