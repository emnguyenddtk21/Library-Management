#ifndef BOOK_H
#define BOOK_H

#define TITLE_LEN 100
#define AUTHOR_LEN 100
#define MAX_BOOKS 100
#define MAX_USERS 50
#define MAX_BORROW 10

typedef struct{
    char title[TITLE_LEN];
    char author[AUTHOR_LEN];
    int year;
} Book;

typedef struct{
    char name[100];
    int borrowed_count;
    Book* borrowed_books[MAX_BORROW];
} User;

extern Book library[MAX_BOOKS];
extern int bookCount;

extern User users[MAX_USERS];
extern int userCount;

void addBook();
void displayBooks();
void searchBook();
void addUser();
void borrowBook();
void displayUsers();

#endif