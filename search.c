#include "header.c"
ST* search(int r, ST* ptr){
    if(ptr->roll==r)
        return ptr;
    while(ptr->next!=0){
        mp++;
        if(ptr->next->roll == r)
            return ptr;
        ptr=ptr->next;
    }
    return NULL;
}

void search_name( ST* ptr){
    char r[30];
    puts("Enter Name to delete");
    scanf("%s", r);

    while(ptr!=0){
        if(strcmp((ptr->name),r)==0)
            printf("%d %s %0.2f\n",ptr->roll, ptr->name, ptr->marks);
        ptr = ptr->next;
    }
}


