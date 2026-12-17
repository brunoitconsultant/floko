#include <stdio.h>
#include "types.h" 
#include "shapes.h" 
#include "colors.h"

void    draw(u8 (*p)[4]);
int     ioctl(int, unsigned long, ...);
u8      raw();
long    read(int, void *, unsigned long);
long    write(int, const void *, unsigned long);

int main(){

    draw(a1);
    draw(b1);   draw(b2);   draw(b3);   draw(b4);
    draw(c1);   draw(c2);   draw(c3);   draw(c4);
    draw(d1);   draw(d2);
    draw(e1);   draw(e2);
    draw(f1);   draw(f2);
    draw(g1);   draw(g2);   draw(g3);   draw(g4);
    /*raw();*/

    return 0;
}

void draw(u8 (*p)[4]){
    u8 r, c;
    for(r = 0; r < 4; r++){
        for(c = 0; c < 4; c++){
            switch (*(*(p + r) + c)) {
                case 'T': printf("%s", CLR_T); break;
                case 'A': printf("%s", CLR_A); break;
                case 'B': printf("%s", CLR_B); break;
                case 'C': printf("%s", CLR_C); break;
                case 'D': printf("%s", CLR_D); break;
                case 'E': printf("%s", CLR_E); break;
                case 'F': printf("%s", CLR_F); break;
                case 'G': printf("%s", CLR_G); break;
            }
        }
        printf("\n");
    }
    printf("\n");
}

u8 raw(){
    u32 o[16], r[16], i; u8 c, prev1 = 0, prev2 = 0;
    if (ioctl(0, 0x5401, o)) return 1;
    for (i = 0; i < 16; i++) r[i] = o[i];
    r[0] &= ~02400u; r[1] &= ~1u; r[3] &= ~0100013u;
    ioctl(0, 0x5404, r);
    for (c = 'q'; read(0, &c, 1) == 1 && c != 'q';) {
        write(1, &c, 1);
        if (prev2 == 27 && prev1 == '[' &&
            (c == 'A' || c == 'B' || c == 'C' || c == 'D')) {
            write(1, CLR_A "\033[2D", sizeof(CLR_A "\033[2D") - 1);
        }
        prev2 = prev1;
        prev1 = c;
    }
    ioctl(0, 0x5404, o);
    return 0;
}
