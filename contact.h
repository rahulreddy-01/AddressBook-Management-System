/*
-> Its a header file containing all the function protoypes of parenting functios.
-> And structure definations.
-> And some macros defination.
*/

#ifndef CONTACT_H
#define CONTACT_H

#define MAX_CONTACTS 100

#define BLACK  "\033[0;30m"
#define RED    "\033[0;31m"
#define GREEN  "\033[0;32m"
#define BOLD_GREEN  "\033[1;32m"
#define YELLOW  "\033[0;33m"
#define BOLD_YELLOW  "\033[1;33m"
#define BLUE   "\033[0;34m"
#define MAGENT "\033[0;35m"
#define CYAN   "\033[0;36m"
#define WHITE  "\033[0;37m"
#define BOLD_WHITE  "\033[1;37m"
#define DIM_GRAY  "\033[2;37m"
#define RESET  "\033[0m"

typedef struct {
    char name[50];
    char phone[20];
    char email[50];
} Contact;

typedef struct {
    Contact contacts[100];
    int contactCount;
} AddressBook;

void createContact(AddressBook *addressBook);
void searchContact(AddressBook *addressBook);
void editContact(AddressBook *addressBook);
void deleteContact(AddressBook *addressBook);
void listContacts(AddressBook *addressBook);
void initialize(AddressBook *addressBook);
void saveContactsToFile(AddressBook *AddressBook);
int searching(AddressBook *AddressBook, char *seachChoice, int choice);
void editByChoice(AddressBook *addressBook, int i, int choice);
void EmailValidation(AddressBook *addressBook, Contact *create);
void PhoneValidation(AddressBook *addressBook, Contact *create);
void NameValidation(AddressBook *addressBook, Contact *create);

#endif
