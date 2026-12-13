#include "header.c"
void modify(ST** ptr){
    char op;
    int r;
    puts("Available Records");
    print(*ptr);

    puts("Enter the roll to modify");
    scanf("%d", &r);

    ST *prv = search(r, *ptr); //if the required roll no is in D address, this return the C addr (OR) if the required roll no is in first node it return the hptr.
    
    puts("Modify Marks Only(M/m)\nModify Name Only(N/n)\nModify Roll(R/r)");
    scanf(" %c", &op);

    if(op<90)
        op = op^32;

    mod++;

    if((prv==*ptr) && mp==0){
     switch(op){
        case 'm':
            puts("Enter Mark");
            scanf("%f",&prv->marks);
            break;
        case 'n':
            puts("Enter name");
            scanf("%s",prv->name);
            break;
        case 'r':
            puts("Enter Roll");
            scanf("%d",&prv->roll);
            break;
        default :
            printf("Invalid Operation\n");
            break;
     }
    }
    else{
     switch(op){
        case 'm':
            puts("Enter Mark");
            scanf("%f",&prv->next->marks);
            mp=0;
            break;
        case 'n':
            puts("Enter name");
            scanf("%s",prv->next->name);
            mp=0;
            break;
        case 'r':
            puts("Enter Roll");
            scanf("%d",&prv->roll);
            break;
        default :
            printf("Invalid Operation\n");
            break;
     }
    }
}


/*

        case 'r':
            puts("Enter Name");
            scanf("%s",prv->next->name);
            puts("Enter Mark");
            scanf("%f",&prv->next->marks);
            mp=0;
            break;
*/
