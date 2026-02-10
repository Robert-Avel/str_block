//.h
#ifndef STR_BLOCK_H
#define STR_BLOCK_H

#define MAX_SIZE 10


struct StrBlock
{
    char** string_ptrs;
    int self_size;
    int used_blocks;
};


int initStrBlock(struct StrBlock* s);
int appendStr(struct StrBlock* target, const char* str);
int endStrBlock(struct StrBlock* target);
void printAll(struct StrBlock* target);

#endif