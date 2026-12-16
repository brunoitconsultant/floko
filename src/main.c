#include <stdio.h>
#include "types.h" 
#include "shapes.h" 
#include "colors.h" 

void draw();

int main(){
    
    draw(); 
    return 0;
}

void draw(){
    int i, c; 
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
