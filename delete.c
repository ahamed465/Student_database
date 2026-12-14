#include "header.c"
void delete(ST** ptr){
    char op, n[30];
    ST* hptr=*ptr;
    
    system("clear");
    
    puts("Delete using Roll No(R/r) \nDelete using Name(N/n)");
    scanf(" %c", &op);

    puts("Available Records");
    print(*ptr);

    if(op>90)
        op=op^32;

    switch(op){
        case 'R':
            roll_del(ptr);
            mod++;
            break;
        
        case 'N':
            int sn = search_name(*ptr);
            if(sn<=0){
                printf("|%17sDATA NOT FOUND%18s|\n", "","");
                printf("+----------------+---------------------+----------+\n");
                return;
            }
            roll_del(ptr);
            mod++;
            break;
    }

}



void roll_del(ST **pointr){
    int r;
    char op;
    puts("Enter the Roll No to delete");
    scanf("%d", &r);
    
    printf("Confirm to Delete (y/n) ?\n");
    scanf(" %c", &op);
  if(op=='y'){
     ST* hptr = *pointr;

     ST *last = search(r, *pointr); //if the required roll no is in D address, this return the C addr [OR] if the required roll no is in first node return the first node addr
            
     if((last==*pointr)&& mp==0){
         *pointr = (*pointr)->next;
         free(last);
         last = NULL;
      }
            
     else{
          while((hptr != last) && (hptr->next!=0))
             hptr=hptr->next;
             //*ptr = last; //ptr = C
             last =(hptr)->next; // last = C->next i.e) last = D
             (hptr)->next = last->next; // C->next = D->next i.e) C->next = E
             free(last);  // free(D)
             last = NULL; //D=0
             mp=0;
     }
  }
  else{
      puts("Delete Cancel");
      return ;
  }
}


/*    puts("do you want to delete a node(y/n) ?");
    scanf(" %c",&op );

    if(op=='n'){
        puts("operation aborted");
        return;
    }
*/
/*            puts("Enter the Roll No to delete");
            scanf("%d", &r);

            ST *last = search(r, *ptr); //if the required roll no is in D address, this return the C addr [OR] if the required roll no is in first node return the first node addr
            
            if((last==*ptr)&& mp==0){
                *ptr = (*ptr)->next;
                free(last);
                last = NULL;
            }
            
            else{
                while((hptr != last) && (hptr->next!=0))
                    hptr=hptr->next;
                //*ptr = last; //ptr = C
                last =(hptr)->next; // last = C->next i.e) last = D
                (hptr)->next = last->next; // C->next = D->next i.e) C->next = E
                free(last);  // free(D)
                last = NULL; //D=0
                mp=0;
            }
*/
