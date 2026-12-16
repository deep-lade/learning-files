#include <stdio.h>
#include <string.h>

// Structure for Employee
struct Employee {
    int id;
    char name[50];
    float salary;
};

// Union for Data memory sharing demonstration
union Data {
    int i;
    float f;
    char c;
};

// (a) Add records to a binary file
void addRecords() {
    FILE *file = fopen("employees.dat", "wb");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return;
    }

    struct Employee employees[3] = {
        {101, "Alice", 55000.0},
        {102, "Bob", 62000.5},
        {103, "Charlie", 71000.0}
    };

    fwrite(employees, sizeof(struct Employee), 3, file);
    fclose(file);
    printf("Records successfully written to binary file.\n\n");
}

// (b) Read and display all records from the binary file
void displayRecords() {
    FILE *file = fopen("employees.dat", "rb");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return;
    }

    struct Employee emp;
    printf("--- All Employee Records ---\n");
    while (fread(&emp, sizeof(struct Employee), 1, file) == 1) {
        printf("ID: %d | Name: %s | Salary: %.2f\n", emp.id, emp.name, emp.salary);
    }
    fclose(file);
    printf("\n");
}

// (c) Search by employee ID
void searchRecord(int searchId) {
    FILE *file = fopen("employees.dat", "rb");
    if (file == NULL) {
        printf("Error opening file for searching!\n");
        return;
    }

    struct Employee emp;
    int found = 0;

    while (fread(&emp, sizeof(struct Employee), 1, file) == 1) {
        if (emp.id == searchId) {
            printf("--- Record Found --- \n");
            printf("ID: %d | Name: %s | Salary: %.2f\n", emp.id, emp.name, emp.salary);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee with ID %d not found.\n", searchId);
    }
    fclose(file);
    printf("\n");
}

// Demonstrate union memory sharing
void demonstrateUnion() {
    union Data data;
    printf("--- Union Memory Sharing Demonstration ---\n");
    printf("Size of union Data: %lu bytes (matches the largest member, float/int)\n", sizeof(union Data));

    data.i = 65;
    printf("Set data.i = 65 -> data.i: %d\n", data.i);

    data.f = 220.5f;
    printf("Set data.f = 220.5 -> data.f: %.2f\n", data.f);
    printf("Notice data.i is now overwritten because members share the exact same memory location: %d\n", data.i);

    data.c = 'A';
    printf("Set data.c = 'A' -> data.c: %c\n\n", data.c);
}

int main() {
    // Execute binary file operations
    addRecords();
    displayRecords();
    searchRecord(102); // Searching for Bob

    // Execute union memory demonstration
    demonstrateUnion();

    return 0;
}
