#include "lib_header.h"

void book_return(void)
{
    FILE *fpIssue;
    Issue is;

    int bookID, userID;
    int issueFound = 0, bookFound = 0;
    long int daysLate = 0;
    float fine = 0.0;
    const float FINE_PER_DAY = 5.0;

    fpIssue = fopen("issue.dat", "rb+");

    if (fpIssue == NULL)
    {
        printf("\nError: Error opening issue tracking database file.\n");
        return;
    }

    printf("\n========== RETURN BOOK ==========\n");

    printf("Enter Book ID : ");
    scanf("%d", &bookID);

    printf("Enter User ID : ");
    scanf("%d", &userID);

    rewind(fpIssue);

    while (fread(&is, sizeof(Issue), 1, fpIssue) == 1)
    {
        if (is.bookID == bookID &&
            is.userID == userID &&
            is.isReturned == 0)
        {
            issueFound = 1;

            /* Get today's date */
            time_t t = time(NULL);
            struct tm returnDate = *localtime(&t);

            char returnDateStr[20];
            strftime(returnDateStr, sizeof(returnDateStr),
                     "%d-%m-%Y", &returnDate);

            printf("\nReturn Date : %s\n", returnDateStr);

            /* Convert due date string to struct tm */
            struct tm tm_dueDate = {0};

            sscanf(is.dueDate,
                   "%d-%d-%d",
                   &tm_dueDate.tm_mday,
                   &tm_dueDate.tm_mon,
                   &tm_dueDate.tm_year);

            tm_dueDate.tm_mon--;
            tm_dueDate.tm_year -= 1900;
            tm_dueDate.tm_isdst = -1;

            time_t dueTime = mktime(&tm_dueDate);
            time_t returnTime = mktime(&returnDate);

            double secondsDiff = difftime(returnTime, dueTime);

            daysLate = (long int)(secondsDiff / 86400);

            if (daysLate > 0)
            {
                fine = daysLate * FINE_PER_DAY;

                printf("Due Date : %s\n", is.dueDate);
                printf("Book is late by %ld days.\n", daysLate);
                printf("Fine : ₹%.2f\n", fine);
            }
            else
            {
                fine = 0;
                printf("Book returned on time. No fine.\n");
            }

            /* Update issue record */
            is.fineAmount = fine;
            is.isReturned = 1;

            fseek(fpIssue, -sizeof(Issue), SEEK_CUR);
            fwrite(&is, sizeof(Issue), 1, fpIssue);
            fflush(fpIssue);

            break;
        }
    }

    fclose(fpIssue);

    if (!issueFound)
    {
        printf("\nError: No active issue record found for this Book ID and User ID.\n");
        return;
    }

    /* Search book in linked list */
    B *temp = hptr;

    while (temp != NULL)
    {
        if (temp->book_id == bookID)
        {
            bookFound = 1;

           

            break;
        }

        temp = temp->next;
    }

    if (!bookFound)
    {
        printf("\nWarning: Return logged, but book not found in memory.\n");
    }

    printf("\nBook Returned Successfully!\n");

    if (fine > 0)
    {
        printf("Please collect ₹%.2f as fine.\n", fine);
    }
}
