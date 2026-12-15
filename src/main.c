#include <stdio.h>
#include "types.h" 


int main(){
    
    u32 i = 10, c, *p, **q, ***r, *pc;
    u32 collection[5] = { 100, 200, 300, 400, 500 };   
 
    printf("\nVariable 'i':\n\taddress:\t%p\n\tvalue:\t\t%u\n", (void *)&i, i);
    p = &i;
    printf("\nVariable '*p':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\t\t%u\n", (void *)&p, (void *)p, *p);
    q = &p;
    printf("\nVariable '**q':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\t\t%u\n", (void *)&q, (void *)q, **q);
    r = &q;
    printf("\nVariable '***r':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\t\t%u\n", (void *)&r, (void *)r, ***r);

    printf("\nVariable 'collection':\n\taddress:\t%p\n\tlength:\t\t%lu (items) * %lu (bytes each) = %lu (total bytes in mem.)\n\tderef:\t\t%u\n"
        , (void *)collection
        , (sizeof(collection) / sizeof(collection[0]))
        , sizeof(*collection)
        , sizeof(collection)
        , *(collection));
 
    pc = collection;
    printf("\nVariable 'pc':\n\taddress:\t%p\n\tvalue:\t\t%p\n\tderef:\n", (void *)&pc, (void *)pc);
    for(c = 0 ; c < (sizeof(collection) / sizeof(collection[0])); c++)
        printf("\t + Item '%u'\n\t    address:\t%p\n\t    value:\t%u\n", c, (void *)(collection + c), *(collection + c));

    return 0;
}
