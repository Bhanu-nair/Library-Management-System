# Library-Management-System
A console-based library manager in C that handles books, issuing and returning, due dates and late fines, using doubly linked lists
# Library Management System (LMS) in C

## Book Management Module

## 1. Introduction

The Library Management System (LMS) is a console-based application developed in C language. It helps manage library operations like adding books, issuing books, returning books, and tracking users. The system automatically handles important dates such as issue date, due date, and return date, and also calculates fines for late returns.

## 2. Purpose of the Module

The Book Management Module allows the librarian to:

- Add new books
- Update book details
- Delete books
- Search books
- View all books
- Issue books to users
- Return books
- View issued books
- Save data to files

## 3. Book Management Menu


+----------------------------------------+
|         Book Management Menu           |
|----------------------------------------|
| 1. Add New Book                        |
| 2. Update Book Details                 |
| 3. Remove Book                         |
| 4. Search Book                         |
| 5. View All Books                      |
| 6. Issue Book                          |
| 7. Return Book                         |
| 8. List Issued Books                   |
| 9. Save                                |
| 10. Exit                               |
+----------------------------------------+
```

## 4. Menu Options

| Option | Description |
|--------|-------------|
| Add New Book | Add a new book to the system |
| Update Book Details | Edit existing book information |
| Remove Book | Delete a book record |
| Search Book | Find books using ID, name, or author |
| View All Books | Display all available books |
| Issue Book | Issue a book and generate issue and due dates |
| Return Book | Return book and calculate fine if late |
| List Issued Books | Show all issued books |
| Save | Save all data to files |
| Exit | Close the system |

## 5. Submenus

### 5.1 Update Book Details
- A. By Book ID
- B. By Book Name
- C. Back to Main Menu

### 5.2 Remove Book
- A. By Book ID
- B. By Book Name
- C. Back to Main Menu

### 5.3 Search Book
- A. By Book ID
- B. By Book Name
- C. By Author Name
- D. Back to Main Menu

## 6. Issue and Return System

### 6.1 Issue Book Process
- Select book and user
- Check availability
- Record: Book ID, User ID, User Name, Issue Date (auto-generated), Due Date (7 days from issue date)
- Reduce book quantity
- Save issue record

### 6.2 Return Book Process
- Find record using Book ID and User ID
- Record Return Date automatically
- Compare Return Date with Due Date
- If late, calculate fine
- Update Fine Amount
- Increase book quantity
- Mark book as returned

### Fine Calculation Rule

```
Fine Amount = Number of Late Days x 5      (Rs 5 per day late)
```

### 6.3 List Issued Books
Displays: Book ID, Book Title, User ID, User Name, Issue Date, Due Date, Return Date, Fine Amount.

## 7. Book Record Structure

| Field | Description |
|-------|-------------|
| Book ID | Unique ID of book |
| Title | Book name |
| Author | Author name |
| Quantity | Available copies |

## 8. Issue Record Structure

| Field | Description |
|-------|-------------|
| Issue ID | Unique issue record ID |
| Book ID | Issued book ID |
| User ID | Borrower ID |
| User Name | Borrower name |
| Issue Date | Date of issue |
| Due Date | Last return date |
| Return Date | Actual return date |
| Fine Amount | Late return fine |

## 9. Data Storage

| File | Content |
|------|---------|
| `books.txt` | Stores all book details |
| `issues.txt` | Stores issue and return history |

Data is loaded from these files when the program starts and written back when **Save** is chosen.

## 10. Improvements Implemented

- **Data structure:** `struct Book` and `struct Issue`, stored in doubly linked lists
- **Login system:** admin login (default `admin` / `admin123`)
- **Better search:** partial and case-insensitive search by name and author
- **Input validation:** no negative quantity, no duplicate Book ID, wrong IDs handled with clear messages
- **File handling:** data is kept after the program closes
- **User-friendly interface:** clear success and failure messages, and a prompt to save on exit
