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
extern int mp;

ST* readfile(FILE*, ST**);
int count(ST*);
void add_end(ST**);
void print(ST*);
void save(FILE*, ST*);
void delete (ST**);
void modify (ST**);
ST* search(int, ST*);
void search_name( ST*);
void roll_del(ST**);

void close(FILE*, ST*);

ST* sort(ST**);
ST* mark_sort(ST*);
ST* name_sort(ST*);
ST* roll_sort(ST*);

