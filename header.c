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

ST* readfile(FILE*, ST**);//to read the data from the file.


//ADD_NODE & COUNT
int count(ST*);
void add_end(ST**);

//PRINT & SAVE
void print(ST*);
void save(FILE*, ST*);

//DELETING
void delete (ST**);
void roll_del(ST**);

//MODIFY
void modify (ST**);

//SEARCHING
ST* search(int, ST*);
int search_name( ST*);


//EXIT
void close(FILE*, ST*);


//SORTING
ST* sort(ST**);
ST* mark_sort(ST*);
ST* name_sort(ST*);
ST* roll_sort(ST*);

