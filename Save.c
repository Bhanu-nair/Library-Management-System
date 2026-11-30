#include"lib_header.h"

void book_save(void)
{
    FILE *fp = fopen("book.dat", "wb");
    if (!fp) {
        printf("Error \n");
        return;
    }
    B *temp = hptr;
    while (temp != NULL) {
        fwrite(temp, sizeof(B) - sizeof(B*), 1, fp);  
        temp = temp->next;
    }
    fclose(fp);
    printf("Database updated and saved to 'book.dat' successfully.\n");
}


void stud_load(void) {
    FILE *fp = fopen("student.dat", "rb");
    if (!fp) return; 

    B temp_book;
    while (fread(&temp_book, sizeof(B) - sizeof(B *), 1, fp) == 1) {
        B *new_node = (B*)malloc(sizeof(B));
        if (!new_node)
	       	break;
        new_node->book_id = temp_book.book_id;
        strcpy(new_node->book_name, temp_book.book_name);
	strcpy(new_node->book_author, temp_book.book_author);

        new_node->next = NULL;

        if (hptr == NULL) {
            hptr = new_node;
        } else {
            B *t = hptr;
            while (t->next != NULL) 
		    t = t->next;
            t->next = new_node;
        }
    }
    fclose(fp);
}
