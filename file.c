#include <stdio.h>
#include "contact.h"
#include "file.h"

// Saves all current contacts from the AddressBook structure into a file
void saveContactsToFile(AddressBook *addressBook)
 {
    // Open the file "contacts.txt" in write mode ("w")
    FILE *fp = fopen("contacts.txt", "w");

    // Print confirmation message to the console
    printf("Contacts saved successfully\n");

  // Loop through all existing contacts and write their details to the file
  for (int i = 0; i < addressBook->contactCount; i++)
    {
        // Write name, phone number, and email address separated by spaces
        fprintf(fp, "%s %s %s\n",
            addressBook->contacts[i].name,
            addressBook->contacts[i].phone,
            addressBook->contacts[i].email);
    }

    // Close the file pointer after saving
    fclose(fp);
}

// Reads contact information from "contacts.txt" back into the AddressBook structure
void loadContactsFromFile(AddressBook *addressBook)
{
    // Open the file "contacts.txt" in read mode ("r")
    FILE *fp = fopen("contacts.txt","r");
    
    // Check if the file failed to open (e.g., if it does not exist yet)
    if(fp == NULL)
    {
        printf("does not open the file\n");
        return; // Exit function early if file loading fails
    }

    // Read the total count of contacts saved in the file
    fscanf(fp, "contactCount %d\n",&addressBook->contactCount);

    // Loop through the file to read each contact's fields sequentially
    for(int i=0; i<addressBook->contactCount; i++)
    {
        // Read name, phone, and email into the structure array
        fscanf(fp, "%s\n",addressBook->contacts[i].name);
        fscanf(fp, "%s\n",addressBook->contacts[i].phone);
        fscanf(fp, "%s\n",addressBook->contacts[i].email);
    }

    // Close the file pointer after loading completes
    fclose(fp);
    
}