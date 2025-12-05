/*Address project main function file.*/

#include <stdio.h>
#include "contact.h"

int main() {
    int choice;
    AddressBook addressBook;
    initialize(&addressBook); // Initialize the address book.

    /*Address Book Menu to proceed further facilities.*/
    do {
        printf("\n===========================\n");
        printf(BOLD_WHITE"|    Address Book Menu    |\n"RESET);
        printf("===========================\n");
        printf("| 👤 1. Create contact    |\n");
        printf("| 🔍 2. Search contact    |\n");
        printf("| 📝 3. Edit contact      |\n");
        printf("| ❌ 4. Delete contact    |\n");
        printf("| 📃 5. List all contacts |\n");
        printf("| 📂 6. Save contacts     |\n");
        printf("| 🔚 7. Exit              |\n");
        printf("===========================\n");
        printf("| Enter your choice : ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                createContact(&addressBook);
                break;
            case 2:
                searchContact(&addressBook);
                break;
            case 3:
                editContact(&addressBook);
                break;
            case 4:
                deleteContact(&addressBook);
                break;
            case 5:          
                listContacts(&addressBook);
                break;
            case 6:
                printf(YELLOW"  Saving and Exiting...\n"RESET);
                saveContactsToFile(&addressBook);
                break;
            default:
                printf(BOLD_GREEN"\n....... 🙏 THANK YOU 🙏 .......\n\n"RESET);
        }
    } while (choice != 7);
    
       return 0;
}
