#ifndef Book_H
#define Book_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

typedef struct B
{
	char book_name[30];
        int book_id;
	char book_author[30];
	int quantity;
	int issue;
	struct B *next;
}B;


typedef struct
{
    int id;
    char title[50];
    char author[50];
    int quantity;
}Book;


typedef struct
{
    int bookID;
    int userID;
    char userName[50];
    char issueDate[20];
    char dueDate[20];
    int isReturned;
    float fineAmount;
} Issue;

extern B *hptr;

void book_add(void);
void book_update(void);
void book_remove(void);
void book_search(void);
void book_view(void);
void book_issue(void);
void book_return(void);
void book_list_issued(void);
void book_save(void);
void book_load(void);

#endif
