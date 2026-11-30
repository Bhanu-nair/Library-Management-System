exe: book1_issue.o book_list_issued.o book_return2.o book_search.o book_view.o book_add.o book_remove.o book_update.o book_save.o main.o
	cc book1_issue.c book_list_issued.c book_return2.c book_search.c book_view.c book_add.c book_remove.c book_update.c book_save.c main.c -o exe

main.o:main.c
	cc -c main.c

book_save.o:book_save.c
	cc -c book_save.c

book_update.o:book_update.c
	cc -c book_update.c

book_remove.o:book_remove.c
	cc -c book_remove.c

book_add.o:book_add.c
	cc -c book_add.c

book_view.o:book_view.c
	cc -c book_view.c

book_search.o:book_search.c
	cc -c book_search.c

book_return2.o:book_return2.c
	cc -c book_return2.c

book_list_issued.o:book_list_issued.c
	cc -c book_list_issued.c

book1_issue.o:book1_issue.c
	cc -c book1_issue.c
