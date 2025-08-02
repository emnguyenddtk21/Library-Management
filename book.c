#include <stdio.h>
#include <string.h>
#include "book.h"

Book library[MAX_BOOKS];
int bookCount = 0;

User users[MAX_USERS];
int userCount = 0;

void addBook(){
    if (bookCount >= MAX_BOOKS) {
        printf("Thu vien da day.\n");
        return;
    }

    getchar();
    printf("Nhap ten sach: ");
    fgets(library[bookCount].title, TITLE_LEN, stdin);
    library[bookCount].title[strcspn(library[bookCount].title, "\n")] = '\0';

    printf("Nhap ten tac gia: ");
    fgets(library[bookCount].author, AUTHOR_LEN, stdin);
    library[bookCount].author[strcspn(library[bookCount].author, "\n")] = '\0';

    printf("Nhap nam xuat ban: ");
    scanf("%d", &library[bookCount].year);

    bookCount++;
    printf("Da them sach thanh cong.\n");
}

void displayBooks(){
    if (bookCount == 0) {
        printf("Thu vien chua co sach.\n");
        return;
    }

    printf("Danh sach sach:\n");
    for (int i = 0; i < bookCount; i++) {
        printf("%d. \"%s\" - %s (%d)\n",
               i + 1,
               library[i].title,
               library[i].author,
               library[i].year);
    }
}

void searchBook(){
    char keyword[TITLE_LEN];
    int found = 0;

    getchar();
    printf("Nhap ten sach can tim: ");
    fgets(keyword, TITLE_LEN, stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    for (int i = 0; i < bookCount; i++) {
        if (strstr(library[i].title, keyword)) {
            printf("Tim thay: \"%s\" - %s (%d)\n",
                   library[i].title,
                   library[i].author,
                   library[i].year);
            found = 1;
        }
    }

    if (!found)
        printf("Khong tim thay sach.\n");
}

void addUser(){
    if (userCount >= MAX_USERS){
        printf("Danh sach nguoi dung da day.\n");
        return;
    }

    getchar();
    printf("Nhap ten nguoi dung: ");
    fgets(users[userCount].name, 100, stdin);
    users[userCount].name[strcspn(users[userCount].name, "\n")] = '\0';
    users[userCount].borrowed_count = 0;

    userCount++;
    printf("Da them nguoi dung.\n");
}

void borrowBook(){
    if (userCount == 0 || bookCount == 0){
        printf("Chua co nguoi dung hoac sach.\n");
        return;
    }

    int uid, bid;

    printf("Danh sach nguoi dung:\n");
    for (int i = 0; i < userCount; i++){
        printf("%d. %s (dang muon %d sach)\n", i + 1,
               users[i].name, users[i].borrowed_count);
    }

    printf("Nhap so thu tu nguoi dung: ");
    scanf("%d", &uid);
    uid--;

    if (uid < 0 || uid >= userCount){
        printf("Lua chon khong hop le.\n");
        return;
    }

    if (users[uid].borrowed_count >= MAX_BORROW){
        printf("Nguoi dung da muon toi da %d sach.\n", MAX_BORROW);
        return;
    }

    printf("Danh sach sach:\n");
    for (int i = 0; i < bookCount; i++){
        printf("%d. \"%s\" - %s (%d)\n", i + 1,
               library[i].title,
               library[i].author,
               library[i].year);
    }

    printf("Nhap so thu tu sach muon muon: ");
    scanf("%d", &bid);
    bid--;

    if (bid < 0 || bid >= bookCount){
        printf("Lua chon khong hop le.\n");
        return;
    }

    users[uid].borrowed_books[users[uid].borrowed_count] = &library[bid];
    users[uid].borrowed_count++;

    printf("Sach da duoc muon boi %s.\n", users[uid].name);
}

void displayUsers() {
    if (userCount == 0) {
        printf("Chua co nguoi dung nao.\n");
        return;
    }

    printf("Danh sach nguoi dung:\n");
    for (int i = 0; i < userCount; i++) {
        printf("%d. %s (dang muon %d sach)\n", i + 1,
               users[i].name,
               users[i].borrowed_count);
        if (users[i].borrowed_count > 0) {
            printf("   -> Da muon:\n");
            for (int j = 0; j < users[i].borrowed_count; j++) {
                Book *b = users[i].borrowed_books[j];
                printf("      \"%s\" - %s (%d)\n", b->title, b->author, b->year);
            }
        }
    }
}