#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    char phoneNumber[15];
    char email[50];
} Contact;

typedef struct {
    Contact contacts[100];
    int count;
} ContactList;

void addContact(ContactList *list) {
    if ((*list).count >= 100) {
        printf("\nDanh sach da day! Khong the them lien he moi.\n");
        return;
    }
    
    Contact newContact;
    
    printf("\n=== THEM LIEN HE MOI ===\n");
    printf("Nhap ten: ");
    getchar();
    fgets(newContact.name, 50, stdin);
    newContact.name[strcspn(newContact.name, "\n")] = 0;
    
    printf("Nhap so dien thoai: ");
    fgets(newContact.phoneNumber, 15, stdin);
    newContact.phoneNumber[strcspn(newContact.phoneNumber, "\n")] = 0;
    
    printf("Nhap email: ");
    fgets(newContact.email, 50, stdin);
    newContact.email[strcspn(newContact.email, "\n")] = 0;
    
    (*list).contacts[(*list).count] = newContact;
    (*list).count++;
    
    printf("\nThem lien he thanh cong!\n");
}

void displayAllContacts(ContactList *list) {
    printf("\n=== DANH SACH LIEN HE ===\n");
    
    if ((*list).count == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    
    for (int i = 0; i < (*list).count; i++) {
        printf("\n--- Lien he %d ---\n", i + 1);
        printf("Ten: %s\n", (*list).contacts[i].name);
        printf("So dien thoai: %s\n", (*list).contacts[i].phoneNumber);
        printf("Email: %s\n", (*list).contacts[i].email);
    }
}

void searchByName(ContactList *list) {
    char searchName[50];
    int found = 0;
    
    printf("\n=== TIM KIEM LIEN HE ===\n");
    printf("Nhap ten can tim: ");
    getchar();
    fgets(searchName, 50, stdin);
    searchName[strcspn(searchName, "\n")] = 0;
    
    printf("\n=== KET QUA TIM KIEM ===\n");
    
    for (int i = 0; i < (*list).count; i++) {
        if (strstr((*list).contacts[i].name, searchName) != NULL) {
            printf("\n--- Tim thay ---\n");
            printf("Ten: %s\n", (*list).contacts[i].name);
            printf("So dien thoai: %s\n", (*list).contacts[i].phoneNumber);
            printf("Email: %s\n", (*list).contacts[i].email);
            found = 1;
        }
    }
    
    if (!found) {
        printf("Khong tim thay lien he nao!\n");
    }
}

void deleteByName(ContactList *list) {
    char deleteName[50];
    int found = 0;
    
    printf("\n=== XOA LIEN HE ===\n");
    printf("Nhap ten can xoa: ");
    getchar();
    fgets(deleteName, 50, stdin);
    deleteName[strcspn(deleteName, "\n")] = 0;
    
    for (int i = 0; i < (*list).count; i++) {
        if (strcmp((*list).contacts[i].name, deleteName) == 0) {
            for (int j = i; j < (*list).count - 1; j++) {
                (*list).contacts[j] = (*list).contacts[j + 1];
            }
            (*list).count--;
            found = 1;
            printf("\nXoa lien he thanh cong!\n");
            break;
        }
    }
    
    if (!found) {
        printf("\nKhong tim thay lien he de xoa!\n");
    }
}

void displayMenu() {
    printf("\n========== MENU ==========\n");
    printf("1. Them lien he moi\n");
    printf("2. Hien thi tat ca lien he\n");
    printf("3. Tim kiem theo ten\n");
    printf("4. Xoa lien he theo ten\n");
    printf("0. Thoat\n");
    printf("==========================\n");
    printf("Chon chuc nang: ");
}

int main() {
    ContactList list;
    list.count = 0;
    
    int choice;
    
    do {
        displayMenu();
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                addContact(&list);
                break;
            case 2:
                displayAllContacts(&list);
                break;
            case 3:
                searchByName(&list);
                break;
            case 4:
                deleteByName(&list);
                break;
            case 0:
                printf("\nTam biet!\n");
                break;
            default:
                printf("\nLua chon khong hop le!\n");
        }
    } while (choice != 0);
    
    return 0;
}
