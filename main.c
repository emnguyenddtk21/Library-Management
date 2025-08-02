#include <stdio.h>
#include "book.h"

int main(){
    int select;

    while (1){
        printf("\nCHUONG TRINH QUAN LY THU VIEN\n");
        printf("1. Them sach\n");
        printf("2. Hien thi sach\n");
        printf("3. Tim sach\n");
        printf("4. Them nguoi dung\n");
        printf("5. Muon sach\n");
        printf("6. Danh sach nguoi dung\n");
        printf("7. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &select);

        switch (select){
            case 1: 
                addBook();
                break;
            case 2:
                displayBooks();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                addUser();
                break;
            case 5:
                borrowBook();
                break;
            case 6:
                displayUsers();
                break;
            case 7:
                printf("Bye Bye!\n");
                return 0;
            default:
                printf("Lua chon khong hop le! Hay nhap lai!");
                break;
        }
    }
}