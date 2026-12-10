#ifndef RECORD_FUNCTIONS_H
#define RECORD_FUNCTIONS_H

typedef struct Record {
    int ID;
    char name[50];
    int age;
    int salary;
} Record;

void insert_record( char name[50], int age, int salary);
void delete_record(int ID);
void update_record(int ID, char name[50], int age, int salary);
void display_all_records(void);
void search_record(int ID);
void cleanup_database(void);

#endif // RECORD_FUNCTIONS_H