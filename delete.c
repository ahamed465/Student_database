#include "header.c"
void delete(ST** ptr){
    char op;
    int r;
    ST* hptr=*ptr;
    puts("do you want to delete a node(y/n) ?");
    scanf(" %c",&op );

    if(op=='n'){
        puts("operation aborted");
        return;
    }
    
    system("clear");

    puts("Available Records");
    print(*ptr);

    puts("Enter the data to delete");
    scanf("%d", &r);

    ST *last = search(r, *ptr); //if the required roll no is in D address, this return the C addr

    *ptr = last; //ptr = C
    last =(*ptr)->next; // last = C->next i.e) last = D
    (*ptr)->next = last->next; // C->next = D->next i.e) C->next = E
    free(last);  // free(D)
    last = NULL; //D=0

    mod++;
    
    puts("_______After Deletion__________");
    print(hptr);
}

