#include"lib_header.h"

void book_search(void)
{
        char search_name[30];
	int search_id;
	char choice;
        char search_author[30];

	if(hptr==NULL)
	{
		printf("List is empty\n");
		return;
	}
	B *ptr=hptr;
	int found=0;

	printf("Enter the option to search:\n");
	printf("i/I: book id\n");
	printf("n/N: book name\n");
	printf("a/A: book author\n");
	scanf(" %c",&choice);

	if(choice=='i'||choice=='I')
	{
		printf("Enter book id to search:\n");
		scanf("%d",&search_id);
	}
	else if(choice=='n'||choice=='N')
	{
		printf("Enter book name to search:\n");
		scanf(" %[^\n]",search_name);
	}
	else if(choice=='a'||choice=='A')
	{
		printf("Enter book author to search:\n");
		scanf(" %[^\n]",search_author);
	}

	while(ptr!=NULL)
	{
		if(((choice=='i')||(choice=='I')) && (ptr->book_id == search_id))
		{
			printf("Book found: ID:%d name:%s author:%s\n",ptr->book_id,ptr->book_name,ptr->book_author);
			found=1;
			break;
		}
		else if(((choice =='n')||(choice =='N'))&&(strcmp(ptr->book_name,search_name) ==0))
		{
			printf("Book found: ID:%d name:%s author:%s\n",ptr->book_id,ptr->book_name,ptr->book_author);
			found=1;
			break;

		}
		else if(((choice =='a')||(choice =='A'))&&(strcmp(ptr->book_author,search_author)==0))
		{
			printf("Book found: ID:%d name:%s author:%s\n",ptr->book_id,ptr->book_name,ptr->book_author);
			found=1;
			break;
		}
		ptr=ptr->next;
	}

		if(found==0)
		{
			printf("Book not found\n");
		}
}
