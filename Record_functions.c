#include <stdio.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include "Record_functions.h"

static Record *records = NULL; // Pointer to the array of records
static size_t record_count = 0; // Number of records currently stored
static size_t record_capacity = 0; // Capacity of the records array
static int nextID = 1; // Static variable to keep track of the next available ID

void insert_record(char name[50], int age, int salary) {
    static int nextID = 1; // Static variable to keep track of the next available ID

    Record new_record;
    new_record.ID = nextID;
    strncpy(new_record.name, name, sizeof(new_record.name) - 1);
    new_record.name[sizeof(new_record.name) - 1] = '\0'; // Ensure null-termination
    new_record.age = age;
    new_record.salary = salary;

    if(record_capacity == 0){
        records = malloc(5*sizeof(Record));
        if(records == NULL) { 
            fprintf(stderr, "Memory allocation failed\n");
            return;
        }
        record_capacity = 5;
    }

    else if(record_capacity < record_count) {
        return ;
    }

    else if(record_capacity == record_count) {
        Record *temp = realloc(records, (record_capacity + 5) * sizeof(Record));
        if(temp == NULL) {
            fprintf(stderr, "Memory reallocation failed\n");
            return;
        }
        records = temp;
        record_capacity += 5;
    }
    records[record_count++] = new_record;
    nextID++;

    
}

void delete_record(int ID) {
   for (size_t i = 0; i < record_count; i++) {
        if (records[i].ID == ID) {
            for (size_t j = i; j < record_count - 1; j++) {
            records[j] = records[j + 1];
            }
            record_count--;
            printf("Record with ID %d deleted successfully.\n", ID);
            return;
        }
    }
    printf("Record with ID %d not found.\n", ID);

}

void update_record(int ID, char name[50], int age, int salary) {
   for (size_t i = 0; i < record_count; i++) {
        if (records[i].ID == ID) {
            strncpy(records[i].name, name, sizeof(records[i].name) - 1);
            records[i].name[sizeof(records[i].name) -1] = '\0'; 
            records[i].age = age;
            records[i].salary = salary;
            printf("Record with ID %d updated successfully.\n", ID);
            return;
        }
    }
    printf("Record with ID %d not found.\n", ID);
}

void display_all_records() {
         
    if (record_count == 0) {
        printf("No records to display.\n");
    } else {
        for(size_t i = 0; i < record_count ; i++){
            printf("Id: %d\n", records[i].ID);
            printf("Name: %s\n", records[i].name);
            printf("Age: %d\n", records[i].age);
            printf("Salary: %d\n", records[i].salary);
            printf("\n");
            }
        }
}

void search_record(int ID) {
   for (size_t i = 0; i < record_count; i++) {
        if (records[i].ID == ID) {
            printf("Record found:\n");
            printf("Id: %d\n", records[i].ID);
            printf("Name: %s\n", records[i].name);
            printf("Age: %d\n", records[i].age);
            printf("Salary: %d\n", records[i].salary);
             printf("\n");
            return;
        }
    }
    printf("Record with ID %d not found.\n", ID);
}

void cleanup_database(void) {
    free(records);
    records = NULL;
    record_count = 0;
    record_capacity = 0;
    nextID = 1; // Reset nextID to 1
}