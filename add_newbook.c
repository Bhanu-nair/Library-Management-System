#include"lib_header.h"
void book_add(void)
{
	B *temp = (B*)malloc(sizeof(B));

	printf("Enter book_id:\n");
	scanf("%d",&temp->book_id);
	printf("Enter book_name:\n");
	scanf(" %[^\n]", temp->book_name);
	printf("Enter author_name:\n");
	scanf(" %[^\n]", temp->book_author);
	printf("Enter the quantity:\n");
	scanf("%d",&temp->quantity);

	temp->next=NULL;

	if(hptr==NULL)
	{
		hptr=temp;
	}
	else
	{
		B *ptr = hptr;
		while(ptr->next!=NULL)
			ptr=ptr->next;
	
	ptr->next=temp;
        }
	printf("Records Added Successfully\n");
}
