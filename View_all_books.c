#include"lib_header.h"


void book_view(void)
{
	if(hptr==NULL)
	{
		printf("No book list\n");
	}

	printf("\n-------------------------------------------------------------\n");
	printf(" Book_ID\t\t Book_name\t\t Book_author\n");
	printf("\n-------------------------------------------------------------\n");

	B *temp = hptr;
	while(temp!=NULL)
	{
		printf("%-d\t\t\t %-s\t\t\t %-s\t\t\t\n",temp->book_id,temp->book_name,temp->book_author);
		temp=temp->next;
	}
	printf("\n-------------------------------------------------------------\n");
}
