#include <stdio.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include "Record_functions.h"

int main(void) {

    int choice = 0;
    int ID = 0;
    char name[50];
    int age = 0;
    int salary = 0;
    


    while (choice != 6) {
        printf("MyDB version 0.1\n");
        printf(" 1. insert record\n");
        printf(" 2. delete record\n");
        printf(" 3. update record\n");
        printf(" 4. search record\n");
        printf(" 5. display all records\n");
        printf(" 6. exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
    switch (choice) {
        case 1: // insert record
            printf("Enter name: ");
            scanf("%49s", name);
            printf("Enter age: ");
            scanf("%d", &age);
            printf("Enter salary: ");
            scanf("%d", &salary);
            insert_record(name, age, salary);
            break;
        case 2: // delete record
            printf("Enter ID of record to delete: ");
            scanf("%d", &ID);
            delete_record(ID);
            break;
        case 3: // update record
            printf("Enter ID of record to update: ");
            scanf("%d", &ID);
            printf("Enter new name: ");
            scanf("%49s", name);
            printf("Enter new age: ");
            scanf("%d", &age);
            printf("Enter new salary: ");
            scanf("%d", &salary);
            update_record(ID, name, age, salary);
            break;
        case 4: // search record
            printf("Enter ID of record to search: ");
            scanf("%d", &ID);
            search_record(ID);
            break;
        case 5: // display all records
            printf("Displaying all records:\n");
            display_all_records();
            break;
        case 6:
            printf("Exiting MyDB...\n");
            break;
        default:
            printf("Invalid choice. Please try again.\n");
    }
}
cleanup_database(); // Free allocated memory before exiting
return 0;
}
