#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student{
    int roll; 
    char name[30]; 
    float marks;
    struct student* next;
}ST;

extern int fc;
extern int mod;

ST* readfile(FILE*, ST**);
int count(ST*);
void add_end(ST**);
void print(ST*);
void save(FILE*, ST*);
void delete (ST**);
void modify (ST**);
ST* search(int, ST*);
void close(FILE*, ST*);

void sort(ST**);
void roll_sort();
void name_sort();


