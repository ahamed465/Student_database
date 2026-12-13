#include "header.c"

ST* sort(ST **ptr){
    char op;
    ST* hptr= *ptr;
    puts("Sort by Name (N/n)");
    puts("Sort by Marks (M/m)");
    puts("Sort by Roll no (R/r)");
    scanf(" %c", &op);
    if(op>90)
        op= op^32;
    switch(op){
        case 'M':
            hptr=mark_sort(hptr);
            mod++;
            return hptr;
            break;
        case 'N':
            hptr=name_sort(hptr);
            mod++;
            return hptr;
            break;
        case 'R':
            hptr=roll_sort(hptr);
            mod++;
            return hptr;
            break;
        default:
            puts("Invalid Operation");
            break;
    }
}


ST* mark_sort(ST *ptr){
    int n=count(ptr),i,j;
    ST *a[n];
    ST *temp;
    ST *last = ptr;

    for(i=0; i<n; i++){
        a[i]= ptr;
        ptr = ptr->next;
    }

    for(i=0;i<n-1;i++)
        {
                for(j=0;j<n-1-i;j++)
                {
                        if((a[j]->marks) < (a[j+1]->marks))
                        {
                                temp = a[j];
                                a[j] = a[j+1];
                                a[j+1] = temp;
                        }
                }
        }

    for(i=0; i<n-1; i++)
        a[i]->next = a[i+1];

    a[n-1]->next = NULL;

    return a[0];

}



ST* name_sort(ST* ptr){
    int n=count(ptr),i,j;
    ST *a[n];
    ST *temp;
    ST *last = ptr;

    for(i=0; i<n; i++){
        a[i]= ptr;
        ptr = ptr->next;
    }

    for(i=0;i<n-1;i++)
        {
                for(j=0;j<n-1-i;j++)
                {
                        if(strcmp(a[j]->name , a[j+1]->name)>0)
                        {
                                temp = a[j];
                                a[j] = a[j+1];
                                a[j+1] = temp;
                        }
                }
        }

    for(i=0; i<n-1; i++)
        a[i]->next = a[i+1];

    a[n-1]->next = NULL;

    return a[0];
}



ST* roll_sort(ST *ptr){
    int n=count(ptr),i,j;
    ST *a[n];
    ST *temp;
    ST *last = ptr;

    for(i=0; i<n; i++){
        a[i]= ptr;
        ptr = ptr->next;
    }

    for(i=0;i<n-1;i++)
        {
                for(j=0;j<n-1-i;j++)
                {
                        if((a[j]->roll) > (a[j+1]->roll))
                        {
                                temp = a[j];
                                a[j] = a[j+1];
                                a[j+1] = temp;
                        }
                }
        }

    for(i=0; i<n-1; i++)
        a[i]->next = a[i+1];

    a[n-1]->next = NULL;

    return a[0];
}
