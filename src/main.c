#include <stdio.h>
#include "types.h" 

#define MAX_DOCS    3
#define MAX_TOKENS  10
#define SCHEMA      4       
/*  
    Col0:           DocId
    Col1:           TokenId
    Col2:           Length
    Col3:           Hash
*/

typedef u8 ptr[MAX_TOKENS][SCHEMA];
u8      tokens[MAX_DOCS][MAX_TOKENS][SCHEMA] = { { { '\0' } } } ;
void    initialize(u8 doc, u8 token, u8 schema, ptr *toks);
void    printall(ptr *toks);

int main(){
    u8 d, t, s;
    for(d = 0; d < MAX_DOCS; d++)
        for(t = 0; t < MAX_TOKENS; t++)
            for(s = 0; s < SCHEMA; s++)
                initialize(d, t, s, tokens); 
    printall(tokens);
    return 0;
}

void initialize(u8 doc, u8 token, u8 schema, ptr *toks){
    /**(*(*(toks + doc) + token) + schema) = schema;*/
    if      (schema = 0) *(*(*(toks + doc) + token) + schema) = doc;
    else if (schema = 1) *(*(*(toks + doc) + token) + schema) = token;
    else if (schema = 2) *(*(*(toks + doc) + token) + schema) = schema;
    else if (schema = 3) *(*(*(toks + doc) + token) + schema) = 1978;
}

void printall(ptr *toks){
    u8 d, t, s;
    for(d = 0; d < MAX_DOCS; d++){
        printf("Doc: %u\n", d);
        for(t = 0; t < MAX_TOKENS; t++){
            printf("\tTok: %u\n", t);
            for(s = 0; s < SCHEMA; s++)
                printf("\t\tSch: %u\n", *(*(*(toks + d) + t) + s));
        }
    }
}
