#include "header.c"

ST* readfile(FILE*fs, ST**ptr){
    while(1){
         ST *temp= (ST*)malloc(sizeof(ST));
         if(fscanf(fs,"%d%s%f",&temp->roll, temp->name, &temp->marks)!=3) 
             break;
         temp->next = *ptr;
         *ptr = temp;
         fc++;
    }
    return *ptr;
}
