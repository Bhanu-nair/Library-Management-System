#include"lib_header.h"

void book_update(void)
{
	int book_id;
	int old_id;
        char choice;
        char book_name[30];



	if (hptr == NULL) 
        {
        printf("List is empty!\n");
        return;
        }

	printf("Enter the id to update\n:");
	scanf("%d",&old_id);
	B *ptr=hptr;
	while((ptr!=NULL)&&(ptr->book_id !=old_id))
	{
		ptr=ptr->next;
	}

	if(ptr==NULL)
	{
		printf("Book with ID %d not found\n",old_id);
		return;
	}

	printf("i/I:ID\n");
	printf("n/N:book_name\n");
	printf("Enter your choice:\n");
	scanf(" %c",&choice);


	if((choice=='i')||(choice=='I'))
	{
		printf("Enter new ID:\n");
		scanf("%d",&book_id);
		ptr->book_id=book_id;
		printf("ID updated\n");
	}
	else if((choice=='n')||(choice=='N'))
	{
		printf("Enter new book name:\n");
		scanf(" %[^\n]",book_name);
		strcpy(ptr->book_name,book_name);
		printf("Book name updated\n");
	}
	else
	{
		printf("Back to main menu\n");
	}

}
