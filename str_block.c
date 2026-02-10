//.c
#include "str_block.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>


int initStrBlock(struct StrBlock* s) {
    if(s == NULL) {return -1;}

    s->string_ptrs = malloc(sizeof(char*) * MAX_SIZE);
    if (s->string_ptrs == NULL) {return -1;}

    s->self_size = MAX_SIZE;
    s->used_blocks = 0;
    return 0;
}


int appendStr(struct StrBlock* target, const char* str) {
    if(target == NULL) {return -1;}
    if(target->used_blocks >= target->self_size || !str) {return -1;}

    size_t _s = strlen(str);


    target->string_ptrs[target->used_blocks] = malloc(sizeof(char) * (_s + 1));
    if(target->string_ptrs[target->used_blocks] == NULL) {return -1;}

    snprintf(target->string_ptrs[target->used_blocks], _s + 1, "%s", str);
    target->used_blocks++;
    return 0;
}


int endStrBlock(struct StrBlock* target) {
    if(target == NULL) {return -1;}

    int i;
    for(i = 0; i < target->used_blocks; i++) {
        free(target->string_ptrs[i]);
    }    
    free(target->string_ptrs);

    target->self_size = 0;
    target->used_blocks = 0;
    target->string_ptrs = NULL;

    return 0;
}


void printAll(struct StrBlock* target) {
    if(target == NULL) {return;}

    int i;
    for(i = 0; i < target->used_blocks; i++) {
        printf("[ %d ] - %s\n", i, target->string_ptrs[i]);
    }
}

