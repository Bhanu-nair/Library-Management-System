#include"lib_header.h"

void book_list_issued(void)
{
    FILE *fpIssue = fopen("issue.dat", "rb");
    if (fpIssue == NULL) {
        printf("No books have been issued yet (records file empty).\n");
        return;
    }

    Issue is;
    printf("\n---------------------------------------------------------------------------------\n");
    printf(" %-10s %-10s %-20s %-12s %-12s %-10s\n", "Book ID", "User ID", "User Name", "Issue Date", "Due Date", "Status");
    printf("---------------------------------------------------------------------------------\n");

    while (fread(&is, sizeof(Issue), 1, fpIssue) == 1) {
        printf("%-10d %-10d %-20s %-12s %-12s %-10s\n",
               is.bookID,
               is.userID,
               is.userName,
               is.issueDate,
               is.dueDate,
               is.isReturned ? "Returned" : "Yet to be Returned");
    }
    printf("---------------------------------------------------------------------------------\n");
    fclose(fpIssue);
}
