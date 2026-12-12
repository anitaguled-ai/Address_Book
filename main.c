#include <stdio.h>
#include "contact.h"
#include "file.h"

int main() 
{
    int choice;              // Stores the user's menu selection
    AddressBook addressBook; // Main address book structure instance
    
    // Load contacts and set up initial state
    initialize(&addressBook); 

    // Menu loop: continues until the user chooses option 6 (Save and Exit)
    do 
    {
        // Display options menu
        printf("\nAddress Book Menu:\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
        printf("6. Save and Exit\n");       
        // printf("7. Exit\n");
        printf("Enter your choice: ");
        
        // Read user menu selection
        scanf("%d", &choice);
        
        // Execute action based on chosen option
        switch (choice) 
        {
            case 1:
                // Add a new entry to the address book
                createContact(&addressBook);
                break;
            case 2:
                // Find and display contacts by query
                searchContact(&addressBook);
                break;
            case 3:
                // Modify an existing contact's details
                editContact(&addressBook);
                break;
            case 4:
                // Remove a contact from the address book
                deleteContact(&addressBook);
                break;
            case 5:          
                // Display all saved contacts
                listContacts(&addressBook);
                break;
            case 6:
                // Persist current data to storage and terminate loop
                printf("Saving and Exiting...\n");
                saveAndExit(&addressBook);
                break;
            default:
                // Handle selections outside the valid menu range (1-6)
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 6); // Terminate when choice is 6
    
    return 0; // Program completed successfully
}         