#include"lib_header.h"

void book_issue(void)
{
    int book_id;
    int quantity;
    B *temp = hptr;
    int book_found = 0;

    if (hptr == NULL) {
        printf("No books available in the system to issue.\n");
        return;
    }

    printf("\n========== ISSUE BOOK ==========\n");
    printf("Enter Book ID to issue: ");
    scanf(" %d", &book_id);

    
    while (temp != NULL) {
        if (temp->book_id == book_id) {
            book_found = 1;
	  
	    if(temp->quantity<=0)
    {
            printf("Error:Book id %d is currently out of stock.\n",book_id);
            return;
    }
	    break;
	}
	temp=temp->next;
    }


    if (!book_found) {
        printf("Error: Book ID %d does not exist in the system.\n", book_id);
        return;
    }

    FILE *fpIssue = fopen("issue.dat", "ab");
    if (fpIssue == NULL) {
        printf("Error: Could not open issue records file.\n");
        return;
    }

    temp->quantity--;

    Issue is;
    is.bookID = book_id;

    printf("Enter User ID: ");
    scanf(" %d", &is.userID);
    printf("Enter User Name: ");
    scanf(" %[^\n]", is.userName);

  
    time_t t = time(NULL);
    struct tm issueDate = *localtime(&t);
    strftime(is.issueDate, sizeof(is.issueDate), "%d-%m-%Y", &issueDate);

   
    t += (7* 24 * 60 * 60);
    struct tm dueDate = *localtime(&t);
    strftime(is.dueDate, sizeof(is.dueDate), "%d-%m-%Y", &dueDate);

    is.isReturned = 0;
    is.fineAmount = 0.0;

    fwrite(&is, sizeof(Issue), 1, fpIssue);
    fclose(fpIssue);

    printf("\n Book Issued Successfully!\n");
    printf("Issue Date: %s\n", is.issueDate);
    printf("Due Date:   %s (Return within 7 days to avoid fine)\n", is.dueDate);
}
