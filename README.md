# Address Book Management System

## Overview
This is a comprehensive C-based command-line application designed to manage personal contacts efficiently. It utilizes **File I/O** to store contact details persistently and includes robust validation logic to ensure data integrity.

## Features
* **CRUD Operations:** Create, Read (Search), Update (Edit), and Delete contacts.
* **Advanced Search:** Search contacts by Name, Mobile Number, or Email with case-insensitive matching.
* **Sorting:** Sort the contact list by Name, Phone, or Email.
* **Input Validation:**
    * **Name:** Only allows alphabets and spaces.
    * **Phone:** Validates for 10 digits and checks for duplicates.
    * **Email:** Validates format (contains '@', ends with '.com', no invalid characters) and checks for duplicates.
* **Data Persistence:** Automatically saves all contacts to a `contact.csv` file upon saving/exiting.
* **User Interface:** Features a menu-driven interface with ANSI color coding for a better user experience.

## Prerequisites
* GCC Compiler
* Standard C Libraries

## How to Compile
Since this project uses multiple source files, you must compile them all together. Run the following command:

```bash
gcc main.c contact.c file.c populate.c functions.c -o address_book
