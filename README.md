# 📚 Library Management System (in C)

A simple program that runs in the terminal and helps a librarian manage books: add them, find them, lend them, take them back, and charge a fine when they come back late.

No database. No internet. No extra software. Just C.

---

## 😩 The Problem

Many small libraries (schools, colleges, local clubs) still keep their records in a notebook or a messy Excel sheet. That causes everyday trouble:

- **"Do we have this book?"** Someone has to flip through pages to find out.
- **"Who has that book?"** Nobody is sure. Books go missing.
- **"When was it due?"** People argue about dates.
- **"How much fine do I pay?"** It depends on who is counting, so it is never fair or consistent.

Big library software fixes this, but it is usually too heavy for one small desk.

## ✅ The Solution

This program does the boring work for you:

- It **keeps a list of all books** and lets you add, change, remove and search them.
- When a book is lent, it **writes down who took it** and **picks the dates by itself**. The due date is always 7 days after the issue date.
- When the book comes back, it **checks if it is late** and **works out the fine**: ₹5 for every late day.
- It **saves everything in files**, so nothing is lost when you close the program.

---

## 🧭 What can you do with it?

When you run the program, you see this menu:

```
1. Add New Book
2. Update Book Details
3. Remove Book
4. Search Book
5. View All Books
6. Issue Book
7. Return Book
8. List Issued Books
9. Save
0. Exit
```

| Option | What it does, in plain words |
|---|---|
| **Add New Book** | Type the book's ID, name, author and how many copies you have. You can add several in a row. |
| **Update Book Details** | Enter the book's ID, then change its ID or its name. |
| **Remove Book** | Delete a book by its ID, name or author. |
| **Search Book** | Find a book by ID, name or author. |
| **View All Books** | See every book in a table. |
| **Issue Book** | Give a book to a person. The program checks that a copy is available, notes the person's ID and name, and sets the issue date and due date. |
| **Return Book** | Enter the Book ID and User ID. The program finds the loan, checks if it is late, and tells you the fine. |
| **List Issued Books** | See all loans and whether each one has been returned. |
| **Save** | Save the book list to a file. |
| **Exit** | Press `0`. Then choose **S** to save and exit, or **E** to exit without saving. |

---

## 💰 How the fine works

```
Fine = number of late days × ₹5
```

Return on time (or early) and you pay nothing. Return 3 days late and the fine is ₹15.

```mermaid
flowchart TD
    A["Book returned today"] --> B["Read the due date from the loan"]
    B --> C{"Is today after the due date?"}
    C -- "No" --> D["No fine ✅"]
    C -- "Yes" --> E["Late days = today − due date"]
    E --> F["Fine = late days × ₹5"]
    F --> G["Show fine and save it in the loan"]
    D --> H["Mark loan as returned"]
    G --> H
```

---

## 🧩 How it works inside (big picture)

The books are kept in the computer's memory while the program runs. When you press **Save**, they are written to a file. Loans go straight into their own file.

```mermaid
flowchart LR
    subgraph Disk["💾 Files on disk"]
        B[(book.dat)]
        I[(issue.dat)]
    end
    subgraph Memory["🧠 Memory while running"]
        L["List of books<br/>(linked list)"]
    end
    M["Menu<br/>(main.c)"] --> L
    B -- "loaded at start" --> L
    L -- "Save (9) or Save & Exit" --> B
    M -- "Issue Book (6)" --> I
    M -- "Return Book (7)" --> I
    M -- "List Issued (8)" --> I
```

**Why two different ways of storing?**
- **Books** change a lot (add, rename, delete), so they live in a linked list in memory, which is quick to change. They are saved to `book.dat` when you press Save.
- **Loans** are only added and updated, so each loan is one record added to the end of `issue.dat`. When a book is returned, that one record is updated in place.

---

## 🔄 How lending works

```mermaid
sequenceDiagram
    actor L as Librarian
    participant S as Program
    participant F as issue.dat
    L->>S: Issue book (Book ID, User ID, Name)
    S->>S: Is a copy available?
    S->>F: Save loan (issue date = today, due = today + 7 days)
    S->>S: Reduce quantity by 1
    Note over L,F: ...some days pass...
    L->>S: Return book (Book ID, User ID)
    S->>F: Find the open loan, compare today with due date
    S->>F: Mark returned and save the fine
    S-->>L: "Collect ₹X as fine" (only if late)
```

**Issuing a book**
1. You enter the Book ID.
2. The program checks the book exists and a copy is available.
3. You enter the person's ID and name.
4. The program adds today's date as the issue date and the date 7 days later as the due date.
5. One copy is taken off the stock.

**Returning a book**
1. You enter the Book ID and User ID.
2. The program finds that open loan.
3. It compares today's date with the due date.
4. If late, it works out the fine and shows it.
5. The loan is marked as **returned**.

---

## 🗄️ What is stored?

| File | What is inside |
|---|---|
| `book.dat` | The list of books (ID, name, author, quantity) |
| `issue.dat` | Every loan (book, person, issue date, due date, returned or not, fine) |

**What one book record holds**

| Field | Meaning |
|---|---|
| Book ID | The book's number |
| Name | The title (up to 29 letters) |
| Author | The author (up to 29 letters) |
| Quantity | How many copies are on the shelf |

**What one loan record holds**

| Field | Meaning |
|---|---|
| Book ID | Which book was lent |
| User ID | Who borrowed it |
| User Name | The borrower's name |
| Issue Date | Day it was lent (DD-MM-YYYY, set automatically) |
| Due Date | Issue date + 7 days |
| Returned? | 0 = still out, 1 = returned |
| Fine Amount | Fine charged when returned late |

---

## 🗂️ The files in this project

| File | Its job |
|---|---|
| `main.c` | Shows the menu and calls the right function |
| `header.h` | The shared definitions (how a book and a loan are stored) |
| `add_newbook.c` | Add a book |
| `Update_book_details.c` | Change a book |
| `Remove_book.c` | Delete a book |
| `Search_books.c` | Find a book |
| `View_all_books.c` | Show all books |
| `Issue_Books.c` | Lend a book |
| `Return_Book.c` | Take a book back and work out the fine |
| `List_issued_books.c` | Show all loans |
| `Save.c` | Save books to `book.dat` |

---

## 📋 Requirements checklist: what is done and what is left

I compared the project requirements with the actual code. Here is the honest picture.

### ✅ Working

- Add, update, remove, search and view books
- Search by ID, name or author
- Issue a book with automatic issue date and due date (7 days)
- Check stock before issuing, and reduce the quantity
- Return a book by Book ID and User ID, and mark it as returned
- Fine calculation at ₹5 per late day
- Book list saved in `book.dat` and loans saved in `issue.dat`

 👤 Author

Bhanu A Nair

B.Tech Electronics and Communication Engineering Graduate (Minor in Computer Science)

LinkedIn: www.linkedin.com/in/bhanu-a-nair
GitHub: https://github.com/Bhanu-nair
Email : bhanuanair23@gmail.com

Built to practise linked lists, file handling and date calculations in C.




