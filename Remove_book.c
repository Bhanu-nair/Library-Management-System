#include"lib_header.h"

void book_remove(void)
{

	char choice;
	int remove_id;
	char remove_name[30];
	char remove_author[20];

	B *ptr = hptr;
        B *temp = ptr;
	B *prev;

	if(hptr==NULL)
	{
		printf("List is empty\n");
	}

	while(temp !=0)
	{
	printf("Enter the option to delete:\n");
        printf("i/I: book id\n");
        printf("n/N: book name\n");
        printf("a/A: book author\n");
        scanf(" %c",&choice);

        if(choice=='i'||choice=='I')
        {
                printf("Enter book id to delete");
                scanf(" %d",&remove_id);
        }
        else if(choice=='n'||choice=='N')
        {
                printf("Enter book name to delete");
                scanf(" %[^\n]",remove_name);
        }
        else if(choice=='a'||choice=='A')
        {
                printf("Enter book author to delete");
                scanf(" %[^\n]",remove_author);
        }


	while(temp!=0)
	{
		if(choice=='i'||choice=='I')
		{
		if(temp->book_id == remove_id )
		{
			if(temp==ptr)
				ptr=temp->next;
			else
				prev->next=temp->next;
			free(temp);
			printf("Deleted successfully\n");
			return;
		}
		else
		{
			prev=temp;
			temp=temp->next;
		}
		}


		if(choice=='n'||choice=='N')
                {
                if(strcmp(temp->book_name,remove_name)==0)
                {
                        if(temp==ptr)
                                ptr=temp->next;
                        else
                                prev->next=temp->next;
                        free(temp);
                        printf("Deleted successfully\n");
			return;
                }
                else
                {
                        prev=temp;
                        temp=temp->next;
                }
                }
       

		if(choice=='a'||choice=='A')
                {
                if(strcmp(temp->book_author,remove_author)==0 )
                {
                        if(temp==ptr)
                                ptr=temp->next;
                        else
                                prev->next=temp->next;
                        free(temp);
                        printf("Deleted successfully\n");
			return;
                }
                else
                {
                        prev=temp;
                        temp=temp->next;
                }
		}
	}
	}
}

	
	
