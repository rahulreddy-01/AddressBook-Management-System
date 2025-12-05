/*Its a .c file containing all the function definations that are written for some specific 
task to reduce the load of parent function*/

#include<stdio.h>
#include "contact.h"
#include "functions.h"

/*Function to find the substring present in a main string omiting case sensitivity
for searching contacts. */
char * my_strstrForcase(char *hay, char *nee)
{
    int i, j, k;

    i = 0;
    if((*hay == '\0' && *nee == '\0') || (*nee == '\0'))
    {
        return hay;
    }
    else if(*hay == '\0')
    {
        return NULL;
    }
    while(hay[i] != '\0')
    {
        if(hay[i] == nee[0] || hay[i] + 32 == nee[0] || hay[i] - 32 == nee[0])
        {
            k = i + 1;
            j = 1;
            while(nee[j] != '\0')
            {
                if(hay[k] != nee[j] && hay[k] + 32 != nee[j] && hay[k] - 32 != nee[j])
                {
                    break;
                }
                k++, j++;
            }
            if(nee[j] == '\0')
            {
                return &hay[i];
            }
        }
        i++;
    }
    return NULL;
}

//Function for copying one string to another.
void my_strcpy(char *dst, char *src)
{
    while(*dst++ = *src++);
}

/*Function for finding substring in a main string for email validation purpose with case sensitivity.*/
char *my_strtsr(char *hay, char *nee)
{
    int i, j, k;
    i = 0;
    if((*hay == '\0' && *nee == '\0') || (*nee == '\0'))
    {
        return hay;
    }
    else if(*hay == '\0')
    {
        return NULL;
    }
    while(hay[i] != '\0')
    {
        if(hay[i] == nee[0])
        {
            k = i + 1;
            j = 1;
            while(nee[j] != '\0')
            {
                if(hay[k++] != nee[j++])
                {
                    break;
                }
            }
            if(nee[j] == '\0')
            {
                return &hay[i];
            }
        }
        i++;
    }
    return NULL;
}

//Function for comparing two strings.
int my_strcmp(const char *str1, const char *str2)
{
    int i = 0;
    while(str1[i] != '\0' || str2[i] != '\0')
    {
        if(str1[i] != str2[i])
        {
            return str1[i] - str2[i];
        }
        i++;
    }
    return 0;
}

//Function for sorting the contacts for printing in a order of user choice.
void Sort_Contacts(AddressBook *addressBook, int sortCriteria)
{
    int i, j, ret;
    Contact temp;
    switch (sortCriteria)
    {
        case 1:
        {
            for(i = 0; i < addressBook->contactCount - 1; i++)
            {
                for(j = 0; j < addressBook->contactCount - i - 1; j++)
                {
                    ret = My_strcmp(addressBook->contacts[j].name, addressBook->contacts[j+1].name);
                    if(ret > 0)
                    {
                        temp = addressBook->contacts[j];
                        addressBook->contacts[j] = addressBook->contacts[j + 1];
                        addressBook->contacts[j + 1] = temp;
                    }
                }
            }
            break;
        }
        case 2:
        {
            for(i = 0; i < addressBook->contactCount - 1; i++)
            {
                for(j = 0; j < addressBook->contactCount - i - 1; j++)
                {
                    ret = My_strcmp(addressBook->contacts[j].phone, addressBook->contacts[j+1].phone);
                    if(ret > 0)
                    {
                        temp = addressBook->contacts[j];
                        addressBook->contacts[j] = addressBook->contacts[j + 1];
                        addressBook->contacts[j + 1] = temp;
                    }
                }
            }
            break;
        }
        case 3:
        {
            for(i = 0; i < addressBook->contactCount - 1; i++)
            {
                for(j = 0; j < addressBook->contactCount - i - 1; j++)
                {
                    ret = My_strcmp(addressBook->contacts[j].email, addressBook->contacts[j+1].email);
                    if(ret > 0)
                    {
                        temp = addressBook->contacts[j];
                        addressBook->contacts[j] = addressBook->contacts[j + 1];
                        addressBook->contacts[j + 1] = temp;
                    }
                }
            }
        }
    }
}

//Altered my own strcmp function to compare two string by omiting case sensitivity for sorting
int My_strcmp(char *str1, char *str2)
{
    int i = 0;
    char s1;
    while(str1[i] && str2[i])
    {
        if((str1[i] >= 'A' && str1[i] <= 'Z') && (str2[i] >= 'a' && str2[i] <='z'))
        {
            s1 = str1[i] + 32;
            if(s1 != str2[i])
            {
                return s1 - str2[i];
            }
        }
        else if((str1[i] >= 'a' && str1[i] <= 'z') && (str2[i] >= 'A' && str2[i] <='Z'))
        {
            s1 = str1[i] - 32;
            if(s1 != str2[i])
            {
                return s1 - str2[i];
            }
        }
        else if(str1[i] != str2[i])
        {
            return str1[i] - str2[i];
        }
        i++;
    }
    return 0;
}

