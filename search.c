#include "header.c"
ST* search(int r, ST* ptr){
    if(ptr->roll==r)
        return ptr;
    while(ptr->next!=0){
        if(ptr->next->roll == r)
            return ptr;
        ptr=ptr->next;
    }
    return NULL;
}

