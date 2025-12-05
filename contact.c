/*Its a .c file containing all the parenting functions definations.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include "functions.h"


int arrChoice[MAX_CONTACTS];
Contact create;

//This array for storing index of choosed contact.
void listContacts(AddressBook *addressBook) 
{
    // Sort contacts based on the choosen criteria.
    int sortCriteria;
    printf(DIM_GRAY"\n========================================\n"RESET);
    printf("|"BOLD_WHITE"         🧮 SORT CONTACTS BY          "RESET"|\n");
    printf(DIM_GRAY"========================================\n"RESET);
    printf("| 🔤 "RED"[1]"RESET" Sort by Name                  |\n");
    printf("| 📞 "RED"[2]"RESET" Sort by Mobile Number         |\n");
    printf("| 📧 "RED"[3]"RESET" Sort by Email                 |\n");
    printf("| ⚙️  "RED"[4]"RESET" Default (Original Order)      |\n");
    printf("========================================\n");
    printf("Enter your choice : ");
    scanf("%d", &sortCriteria);
    switch(sortCriteria)
    {
        case 1:
        {
            Sort_Contacts(addressBook, sortCriteria);
            break;
        }
        case 2:
        {
            Sort_Contacts(addressBook, sortCriteria);
            break;
        }
        case 3:
        {
            Sort_Contacts(addressBook, sortCriteria);
            break;
        }
        default :
        
    }
    
    //Printing list of all the contacts.
    int i;
    printf(DIM_GRAY "\n===========================================================================================\n" RESET);
    printf("| "CYAN"%52s"RESET"                                    |\n", "LIST OF CONTACTS");
    printf(DIM_GRAY "===========================================================================================\n" RESET);
    printf(BOLD_WHITE "| %-6s | %-30s | %-12s | %-30s     |\n","S.NO", "NAME", "M.NUMBER", "EMAIL ID" RESET);
    printf(DIM_GRAY "-------------------------------------------------------------------------------------------\n"RESET);
    for(i = 0; i < addressBook->contactCount; i++)
    {
        printf("| %-6d | %-30s | %-12s | %-30s |\n", i+1, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
    }
    if(addressBook->contactCount == 0)
    {
        printf(RED "| %56s                                    |\n","CONTACT NOT FOUND!" RESET);
    }
    printf(DIM_GRAY "===========================================================================================\n" RESET);
}   

/*Function to load contacts to array from file or dummy contacts array.*/
void initialize(AddressBook *addressBook)
{
    // addressBook->contactCount = 0;
    // populateAddressBook(addressBook);
    
    //Load contacts from file during initialization (After files)
    addressBook->contactCount = 0;
    loadContactsFromFile(addressBook);
}

/*Function to save contacts to file from structure array.*/
void saveAndExit(AddressBook *addressBook)
{
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}

/*Function for creating new contacts.*/
void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */

    /*Function Getting valid name*/
    NameValidation(addressBook, &create);

    /*Function Getting valid phone number*/
    PhoneValidation(addressBook, &create);

    /*Function Getting valid email*/
    EmailValidation(addressBook, &create);

    /*Copying the user input to addressbook array of structure.*/
    addressBook->contacts[addressBook->contactCount++] = create;
    
    printf(BOLD_GREEN"\nCONTACT CREATED SUCCESSFULLY ✅\n"RESET);
}

/*Function to search the existing contact.*/
void searchContact(AddressBook *addressBook) 
{
    
    int choice;
    char searchChoice[50];
    printf(DIM_GRAY"\n========================================\n"RESET);
    printf("|"BOLD_WHITE"         🔍 SEARCH CONTACT BY         "RESET"|\n");
    printf(DIM_GRAY"========================================\n");
    printf("| 👤 "RED"[1]"RESET " Search by Name                |\n");
    printf("| 📞 "RED"[2]"RESET " Search by Phone Number        |\n");
    printf("| 📧 "RED"[3]"RESET " Search by Email               |\n");
    printf("========================================\n");
    printf("Enter your choice : ");
    scanf("%d", &choice);

    //Using switch case to select searching choice like by name, number or email.
    switch(choice)
    {
        case 1:
        {
            printf("Enter the name you want to serach : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            searching(addressBook, searchChoice, choice);
            break;
        }
        case 2:
        {
            printf("Enter the number you want to serach : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            searching(addressBook, searchChoice, choice);
            break;
        }
        case 3:
        {
            printf("Enter the Email you want to serach : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            searching(addressBook, searchChoice, choice);
            break;
        }
        default :
            printf("Invalid choice please enter a valid choice\n");
    }
}

/*Function to edit the existing contacts.*/
void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
    int choice, size, editChoice;
    char searchChoice[50];
    printf(DIM_GRAY"\n========================================\n"RESET);
    printf("|"BOLD_WHITE"         🔍 SEARCH CONTACT BY         "RESET"|\n");
    printf(DIM_GRAY"========================================\n");
    printf("| 👤 "RED"[1]"RESET " Search by Name                |\n");
    printf("| 📞 "RED"[2]"RESET " Search by Phone Number        |\n");
    printf("| 📧 "RED"[3]"RESET " Search by Email               |\n");
    printf("========================================\n");
    printf("Enter your choice : ");
    scanf("%d", &choice);

    //Using switch case to select searching choice like by name, number or email.
    switch(choice)
    {
        case 1:
        {
            printf("Enter the name you want to serach : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            size = searching(addressBook, searchChoice, choice);
            break;
        }
        case 2:
        {
            printf("Enter the number you want to serach : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            size = searching(addressBook, searchChoice, choice);
            break;
        }
        case 3:
        {
            printf("Enter the Email you want to serach : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            size = searching(addressBook, searchChoice, choice);
            break;
        }
        default :
            printf("Invalid choice please enter a valid choice\n");
            return;
    }

    //This logic is to choose and edit contact when multiple contacts are found for the search.
    if(size > 1)
    {
        printf("\nMultiple matches found for the search.\n");
        printf("Enter the choice :");
        scanf("%d", &choice);
        printf(DIM_GRAY"\n========================================\n"RESET);
        printf(BOLD_WHITE"|           EDIT CONTACT MENU          |\n"RESET);
        printf(DIM_GRAY"========================================\n"RESET);
        printf("| 👤"RED" [1]"RESET" Edit Name                     |\n");
        printf("| 📞"RED" [2]"RESET" Edit Mobile Number            |\n");
        printf("| 📧"RED" [3]"RESET" Edit Email                    |\n");
        printf(DIM_GRAY"========================================\n"RESET);
        printf("Enter the field number you want to edit : ");
        scanf("%d", &editChoice);
        editByChoice(addressBook, arrChoice[(choice - 1)], editChoice);
    }

    //This is if only one contact found from the search there is no need to choose.
    else if(size != 0)
    {
        printf(DIM_GRAY"\n========================================\n"RESET);
        printf(BOLD_WHITE"|           EDIT CONTACT MENU          |\n"RESET);
        printf(DIM_GRAY"========================================\n"RESET);
        printf("| 👤"RED" [1]"RESET" Edit Name                     |\n");
        printf("| 📞"RED" [2]"RESET" Edit Mobile Number            |\n");
        printf("| 📧"RED" [3]"RESET" Edit Email                    |\n");
        printf(DIM_GRAY"========================================\n"RESET);
        printf("Enter the field number you want to edit : ");
        scanf("%d", &editChoice);
        editByChoice(addressBook, arrChoice[(size - 1)], editChoice);
    }

}

/*Function for deleting existing contact. */
void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
    int choice, size, editChoice, i;
    char searchChoice[50], delChoice;
    printf(DIM_GRAY"\n========================================\n"RESET);
    printf("|"BOLD_WHITE"         🔍 SEARCH CONTACT BY         "RESET"|\n");
    printf(DIM_GRAY"========================================\n");
    printf("| 👤 "RED"[1]"RESET " Search by Name                |\n");
    printf("| 📞 "RED"[2]"RESET " Search by Phone Number        |\n");
    printf("| 📧 "RED"[3]"RESET " Search by Email               |\n");
    printf("========================================\n");
    printf("Enter your choice : ");
    scanf("%d", &choice);

    //Using switch case to select searching choice like by name, number or email.
    switch(choice)
    {
        case 1:
        {
            printf("Enter the name you want to search : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            size = searching(addressBook, searchChoice, choice);
            break;
        }
        case 2:
        {
            printf("Enter the number you want to search : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            size = searching(addressBook, searchChoice, choice);
            break;
        }
        case 3:
        {
            printf("Enter the Email you want to search : ");
            getchar();
            scanf("%49[^\n]", searchChoice);
            size = searching(addressBook, searchChoice, choice);
            break;
        }
        default :
            printf("Invalid choice please enter a valid choice\n");
            return;
    }

    //This logic is to choose and delete one contact when multiple contacts are found for the search.
    if(size > 1)
    {
        printf("\nMultiple matches found for the search.\n");
        printf("Enter the choice: ");
        scanf("%d", &choice);
        printf(DIM_GRAY "\n=============================================================================\n" RESET);
        printf(BOLD_WHITE "%-6s%-30s%-12s%-30s\n","S.NO", "NAME", "M.NUMBER", "EMAIL ID" RESET);
        printf(DIM_GRAY "-----------------------------------------------------------------------------\n"RESET);
        printf("%-6d%-30s%-12s%-30s\n", 1, addressBook->contacts[arrChoice[choice - 1]].name, addressBook->contacts[arrChoice[choice - 1]].phone, addressBook->contacts[arrChoice[choice - 1]].email);
        printf(DIM_GRAY "=============================================================================\n" RESET);
        printf("Do you want to delete this contact? Yes(Y), No(N) : ");
        scanf(" %c", &delChoice);
        switch(delChoice)
        {
            case 'Y':
            case 'y':
            {
                for(i = arrChoice[choice - 1]; i < addressBook->contactCount - 1; i++)
                {
                    addressBook->contacts[i] = addressBook->contacts[i + 1];
                }
                addressBook->contactCount--;
            }
        }
    }

    //This is if only one contact found from the search there is no need to choose directly
    else if(size != 0)
    {
        printf("Do you want to delete? if yes(Y), if no(N) : ");
        scanf(" %c", &delChoice);
        switch(delChoice)
        {
            case 'Y':
            case 'y':
            {
                for(i = arrChoice[0]; i < addressBook->contactCount - 1; i++)
                {
                    addressBook->contacts[i] = addressBook->contacts[i + 1];
                }
                addressBook->contactCount--;
            }
        }
    }

    if(i == addressBook->contactCount)
    {
        printf(BOLD_GREEN"\nCONTACT DELETED SUCCESSFULLY 🚫\n"RESET);
    }
    else
    {
        printf(BOLD_YELLOW"\nCONTACT DELETING PROCESS CANCELLED OR FAILED ⛔⚠️\n"RESET);
    }
}

//Function used to search contacts by name, number or email.
int searching(AddressBook *addressBook, char *searchChoice, int choice)
{
    int i, flag = 0;
    char *strstrRes;
    printf(DIM_GRAY "\n===========================================================================================\n" RESET);
    printf("| "CYAN"%52s"RESET"                                    |\n", "LIST OF CONTACTS");
    printf(DIM_GRAY "===========================================================================================\n" RESET);
    printf(BOLD_WHITE "| %-6s | %-30s | %-12s | %-30s     |\n","S.NO", "NAME", "M.NUMBER", "EMAIL ID" RESET);
    printf(DIM_GRAY "-------------------------------------------------------------------------------------------\n"RESET);
    for(i = 0; i < addressBook->contactCount; i++)
    {
        switch(choice)
        {
            case 1:
            {
                strstrRes = my_strstrForcase(addressBook->contacts[i].name, searchChoice);
                if(strstrRes != NULL)
                {
                    arrChoice[flag++] = i;
                    printf("| %-6d | %-30s | %-12s | %-30s |\n", flag, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                }
                break;
            }
            case 2:
            {
                strstrRes = my_strstrForcase(addressBook->contacts[i].phone, searchChoice);
                if(strstrRes != NULL)
                {
                    arrChoice[flag++] = i;
                    printf("| %-6d | %-30s | %-12s | %-30s |\n", flag, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                }
                break;
            }
            case 3:
            {
                strstrRes = my_strstrForcase(addressBook->contacts[i].email, searchChoice);
                if(strstrRes != NULL)
                {
                    arrChoice[flag++] = i;
                    printf("| %-6d | %-30s | %-12s | %-30s |\n", flag, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                }
                break;
            }
        }
    }
    if(!flag)
    {
        printf("|"RED"                                    CONTACT NOT FOUND!                                   "RESET"|\n");
    }
    printf(DIM_GRAY "===========================================================================================\n" RESET);
    return flag;
}

//Funcion to edit the contact by choice.
void editByChoice(AddressBook *addressBook, int i, int choice)
{
    char editChoice[50];
    switch(choice)
    {
        case 1:
        {
            NameValidation(addressBook, &create);
            my_strcpy(addressBook->contacts[i].name, create.name);
            break;
        }
        case 2:
        {
            PhoneValidation(addressBook, &create);
            my_strcpy(addressBook->contacts[i].phone, create.phone);
            break;
        }
        case 3:
        {
            EmailValidation(addressBook, &create);
            my_strcpy(addressBook->contacts[i].email, create.email);
            break;
        }
        default :
            printf("Invalid Chice!\n");
    }
    if(choice >= 1 && choice <= 3)
    printf(BOLD_GREEN"\nCONTACT EDITED SUCCESSFULLY ✅\n"RESET);
}

/*Getting valid email from user for creating new contact or editing existing contact function defination*/
void EmailValidation(AddressBook *addressBook, Contact *create)
{
    int flag = 0;
    do
    {
        int dot = 0, i, j;
        printf("Enter the email : ");
        getchar();
        scanf("%[^\n]", create->email);
        i = flag = 0;

        /*Loop to verify user name part.*/
        while(create->email[i] != '\0')
        {
            if(create->email[i] == '@')
            {
                break;
            }
            if(!(create->email[0] >= 'a' && create->email[0] <= 'z'))
            {
                break;
            }
            else if (!((create->email[i] >= 'a' && create->email[i] <= 'z') ||(create->email[i] >= '0' && create->email[i] <= '9') ||create->email[i] == '-' || create->email[i] == '_' ||create->email[i] == '%' || create->email[i] == '+' || create->email[i] == '.'))
            {
                break;
            }
            if(create->email[i] == '.' && create->email[i + 1] == '.')
            {
                break;
            }
            i++;
        }

        /*From here its to verify Domain part.*/
        if(i == 0 || create->email[i] != '@' || create->email[i - 1] == '.')
        {
            flag = 1;
            printf("Invalid email please enter valid one!\n");
            continue;
        }
        else
        {
            i++;
            if((my_strtsr(&create->email[i], ".com") == NULL) || create->email[i] == '.' || create->email[i] == '-')
            {
                flag = 1;
                printf("Invalid email please enter valid one!\n");
                continue;
            }
            while(create->email[i] != '\0')
            {
                if(create->email[i] == '@'|| create->email[i] == '_')
                {
                    flag = 1;
                    break;
                }
                else if(!((create->email[i] >= 'a' && create->email[i] <= 'z') || (create->email[i] >= '0' || create->email[i] <= '9') || (create->email[i] == '-') || (create->email[i] == '.')))
                {
                    flag = 1;
                    break;
                }
                else if((create->email[i] == '.' && create->email[i + 1] == '.') || (create->email[i] == '-' && create->email[i + 1] == '.'))
                {
                    flag = 1;
                    break;
                }
                i++;
            }
            if(flag == 1 || create->email[i-1] != 'm')
            {
                flag = 1;
                printf("Invalid email please enter valid one!\n");
                continue;
            }
        }
        if(flag == 0)
        {
            for( j = 0; j < addressBook->contactCount; j++)
            {
                i = my_strcmp(create->email, addressBook->contacts[j].email);
                if(i == 0)
                {
                    printf("Invalid email please enter valid one!\n");
                    flag = 1;
                    break;
                }
            }
        }
    } while(flag == 1);
}

/*Getting valid phone number from user for creating new contact or editing existing contact function defination*/
void PhoneValidation(AddressBook *addressBook, Contact *create)
{
    /*It will verify the mobile number and it will not allow number starting with '0' .*/
    int i, j, flag = 0, ret = 1;
    do
    {
        printf("Enter the mobile number : ");
        getchar();
        scanf("%s", create->phone);
        i = 0;
        while(create->phone[i] != '\0')
        {
            if(create->phone[0] == '0')
            {
                break;
            }
            if(create->phone[i] >= '0' && create->phone[i] <= '9')
            {
                i++;
                continue;
            }
            else
            {
                break;
            }
        }
        if(i != 10 )
        {
            printf("Invalid Mobile number please enter valid one!\n");
            continue;
        }
        for( j = 0; j < addressBook->contactCount; j++)
        {
            flag = my_strcmp(create->phone, addressBook->contacts[j].phone);
            if(flag == 0)
            {
                break;
            }
        }
        if(j != addressBook->contactCount || i != 10 || create->phone[i] != '\0')
        {
            printf("Invalid Mobile number please enter valid one!\n");
            continue;
        }
    } while (j != addressBook->contactCount || i != 10 || create->phone[i] != '\0');
}

/*Getting valid name from user for creating new contact or editing existing contact function defination*/
void NameValidation(AddressBook *addressBook, Contact *create)
{
    int i, flag = 0, j;
    do
    {
        printf("Enter the name : ");
        getchar();
        scanf("%[^\n]", create->name);
        i = 0;
        while(create->name[i] != '\0')
        {
            if((create->name[i] >= 'A' && create->name[i] <= 'Z') || (create->name[i] >= 'a' && create->name[i] <= 'z') || create->name[i] == ' ')
            {
                i++;
                continue;
            }
            else
            {
                break;
            }
        }
        if(create->name[i] != '\0')
        {
            printf("Invalid name please enter valid one!\n");
            continue;
        }
    } while (create->name[i] != '\0');
}