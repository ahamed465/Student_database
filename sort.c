#include "header.c"
void sort(ST **ptr){
    char op;
    puts("Sort by Name (N/n)");
    puts("Sort by Roll (R/r)");
    scanf(" %c", &op);
    if(op>90)
        op= op^32;
    switch(op){
        case 'R':
            roll_sort();
            break;
        case 'N':
            name_sort();
            break;
        default:
            puts("Invalid Operation");
            break;
    }
}

void roll_sort(){
    puts("sorted");
}

void name_sort(){
    puts("sorted");

}

