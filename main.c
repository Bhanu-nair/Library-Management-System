#include"lib_header.h"


B *hptr=NULL;

void free_list() {
    B *temp;
    while (hptr != NULL) {
        temp = hptr;
        hptr = temp->next;
        free(temp);
    }
}

/*void book_load(void) {
    FILE *fp = fopen("book.dat", "rb");
    if (!fp) return;

    B temp_book;
    
    while (fread(&temp_book, sizeof(B) - sizeof(B *), 1, fp) == 1) {
        B *new_node = (B*)malloc(sizeof(B));
        if (!new_node) break;

        new_node->book_id = temp_book.book_id;
        strcpy(new_node->book_name, temp_book.book_name);
        strcpy(new_node->book_author, temp_book.book_author);
        new_node->next = NULL;

        if (hptr == NULL) {
            hptr = new_node;
        } else {
            B *t = hptr;
            while (t->next != NULL) {
                t = t->next;
            }
            t->next = new_node;
        }
    }
    fclose(fp);
}
*/

int main()
{
	book_load();
	char choice,exit_choice,ch;
	while(1)
	{

	printf("\t|--------------------------------------|\n");
	printf("\t|********BOOK MANAGEMENT MENU**********|\n");
	printf("\t|--------------------------------------|\n");

	printf("\n");

	printf("\t| 1.Add New Book                  |\n");
	printf("\t| 2.Update Book Details           |\n");
	printf("\t| 3.Remove Book 		  |\n");
	printf("\t| 4.Search Book                   |\n");
	printf("\t| 5.View All Books                |\n");
	printf("\t| 6.Issue Book                    |\n");
	printf("\t| 7.Return Book                   |\n");
        printf("\t| 8.List Issued Books             |\n");
        printf("\t| 9.Save                          |\n");
	printf("\t| 0.Exit                          |\n");

	printf("\t|---------------------------------|\n");


	printf("Enter the choice\n");
	scanf(" %c",&choice);
	switch(choice)
	{
	
	    case '1':
			do
			{
			printf("Add Book:\n");
			book_add();
			printf("Do you want to add another book\n");
			scanf(" %c", &ch);
			}while(ch=='y');

          		break;

			
	    case '2':
	    
		       	book_update();
			break;
			
            case '3':
		       	book_remove();
		       	break;
            case '4':
		       	book_search();
		       	break;
            case '5':
			book_view();
			break;
            case '6':
		       	book_issue();
		       	break;
	    case '7':
			book_return();
			break;
	    case '8':
			book_list_issued();
			break;
	    case '9':
			book_save();
			break;

            case '0':
                printf("\nS/s : Save and Exit\n");
                printf("E/e : Exit Without Saving\n\n");
                printf("Enter Your Choice: ");
                scanf(" %c", &exit_choice);

                if ((exit_choice=='S') ||(exit_choice=='s')) {
                    book_save();
                }
                free_list();
                printf("Exiting program.\n");
                return 0;

        
        }
    }
    return 0;
}
