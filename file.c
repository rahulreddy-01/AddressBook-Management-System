/*Its a .c file having function definations related to file I/O.*/

#include <stdio.h>
#include "file.h"

FILE *fptr;
int i;

//Function to write contacts to file from array.
void saveContactsToFile(AddressBook *addressBook)
{
    fptr = fopen("contact.csv", "w");
    fprintf(fptr, "%d\n", addressBook->contactCount);
    for(i = 0; i < addressBook->contactCount; i++)
    {
        fprintf(fptr, "%s,%s,%s\n", addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
    }
    fclose(fptr);
    printf(BOLD_GREEN"\nCONTACTS SAVED SUCCESSFULLY! ✅\n"RESET);
}

//Function to load the contacts to array from file.
void loadContactsFromFile(AddressBook *addressBook)
{
    fptr = fopen("contact.csv", "r");
    if(fptr == NULL)
    {
        printf("File not exists!\n");
        return;
    }

    fscanf(fptr, "%d\n", &addressBook->contactCount);
    for(i = 0; i < addressBook->contactCount; i++)
    {
        fscanf(fptr, "%[^,],%[^,],%[^\n]\n", addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
    }

    fclose(fptr);
}

