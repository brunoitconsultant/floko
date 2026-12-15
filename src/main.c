#include <stdio.h>
#include "types.h" 


int main(){
      
    return 0;
}

void play(){
    u32 i = 10, c, *p, *pc1, (*pc2)[3], **q, ***r;
    u32 collection1D[5] = { 100, 200, 300, 400, 500 };      
    u32 collection2D[2][3] = { { 110, 120, 130 }, { 210, 220, 230 } };

    printf("\nVariable 'i':\n\taddress:\t%p\n\tvalue:\t\t%u\n", (void *)&i, i);
    p = &i;
    printf("\nVariable '*p':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\t\t%u\n", (void *)&p, (void *)p, *p);
    q = &p;
    printf("\nVariable '**q':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\t\t%u\n", (void *)&q, (void *)q, **q);
    r = &q;
    printf("\nVariable '***r':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\t\t%u\n", (void *)&r, (void *)r, ***r);

    printf("\nVariable 'collection1D':\n\taddress:\t%p\n\tlength:\t\t%lu (items) X %lu (bytes each) = %lu (total bytes in mem.)\n\tderef:\t\t%u\n"
        , (void *)collection1D
        , (sizeof(collection1D) / sizeof(*collection1D))
        , sizeof(*collection1D)
        , sizeof(collection1D)
        , *collection1D);
 
    pc1 = collection1D;
    printf("\nVariable 'pc1':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\n", (void *)&pc1, (void *)pc1);  

    for(c = 0 ; c < (sizeof(collection1D) / sizeof(*collection1D)); c++)
        printf("\t + Item '%u'\n\t    address:\t%p\n\t    value:\t%u\n", c, (void *)(collection1D + c), *(collection1D + c));

    pc2 = collection2D;
    printf("\nCollection2D in %p, has the value %u\n", (void *)collection2D, *(*collection2D));
    printf("Pointer in %p, has the value %u\n", (void *)pc2, *(*pc2));
    printf("\n0: %p\t%u\n", (void *)collection2D, *(*collection2D));
    printf("1: %p\t%u\n", (void *)(collection2D + 1), *(*(collection2D + 1)));
}

