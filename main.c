//By: Wasan Alsulami
//student-computer-system
//Introduction to programming-FinalProject

#include <stdio.h>

#define MAX_STUDENTS 100
#define MAX_COMPUTERS 100

// Structure to store student information 
struct Student {
    int id;
    char name[50];
    char phone[20];
    int computerId;      // -1 if none 
};

// Structure to store computer information 
struct Computer {
    int id;
    char brand[30];
    char os[30];
    int ram;             // in GB 
    int studentId;       // -1 if none 
};

// Function prototypes 
void addStudent(struct Student students[], int *count);
void addComputer(struct Computer computers[], int *count);
void printStudents(struct Student students[], int count);
void printComputers(struct Computer computers[], int count);

int main() {
    struct Student students[MAX_STUDENTS];
    struct Computer computers[MAX_COMPUTERS];
    int studentCount = 0;
    int computerCount = 0;
    int choice;

    do {
        printf("\nChoose one of the following options:\n");
        printf("1 - Add a new student\n");
        printf("2 - Add a new computer\n");
        printf("3 - Print all students' information\n");
        printf("4 - Print all computers' information\n");
        printf("5 - Quit\n");

            printf("Your choice: ");
        if (scanf("%d", &choice) != 1) {
            scanf("%*[^\n]");
            choice = 0;
        }

    

        if (choice == 1) {
            addStudent(students, &studentCount);
        } else if (choice == 2) {
            addComputer(computers, &computerCount);
        } else if (choice == 3) {
            printStudents(students, studentCount);
        } else if (choice == 4) {
            printComputers(computers, computerCount);
        } else if (choice == 5) {
            printf("Goodbye!\n");
        } else {
            printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 5);

    return 0;
}

void addStudent(struct Student students[], int *count) {
    if (*count >= MAX_STUDENTS) {
        printf("Student list is full!\n");
        return;
    }

    struct Student s;

    printf("Enter student ID: ");
    scanf("%d", &s.id);
    printf("Enter full name: ");
    scanf(" %49[^\n]", s.name);
    printf("Enter phone number: ");
    scanf(" %19[^\n]", s.phone);
    printf("Enter assigned computer ID (-1 if none): ");
    scanf("%d", &s.computerId);

    students[*count] = s;
    (*count)++;
    printf("Student added successfully.\n");
}

void addComputer(struct Computer computers[], int *count) {
    if (*count >= MAX_COMPUTERS) {
        printf("Computer list is full!\n");
        return;
    }

    struct Computer c;

    printf("Enter computer ID: ");
    scanf("%d", &c.id);
    printf("Enter brand: ");
    scanf(" %29[^\n]", c.brand);
    printf("Enter operating system: ");
    scanf(" %29[^\n]", c.os);
    printf("Enter RAM size (GB): ");
    scanf("%d", &c.ram);
    printf("Enter assigned student ID (-1 if none): ");
    scanf("%d", &c.studentId);

    computers[*count] = c;
    (*count)++;
    printf("Computer added successfully.\n");
}

void printStudents(struct Student students[], int count) {
    int i;

    if (count == 0) {
        printf("No students stored yet.\n");
        return;
    }

    printf("\n%-12s %-25s %-15s %-15s\n", "Student ID", "Name", "Phone", "Computer ID");
    printf("-------------------------------------------------------------------\n");
    for (i = 0; i < count; i++) {
        printf("%-12d %-25s %-15s %-15d\n",
               students[i].id, students[i].name,
               students[i].phone, students[i].computerId);
    }
}

void printComputers(struct Computer computers[], int count) {
    int i;

    if (count == 0) {
        printf("No computers stored yet.\n");
        return;
    }

    printf("\n%-12s %-15s %-20s %-10s %-12s\n", "Computer ID", "Brand", "OS", "RAM (GB)", "Student ID");
    printf("-----------------------------------------------------------------------\n");
    for (i = 0; i < count; i++) {
        printf("%-12d %-15s %-20s %-10d %-12d\n",
               computers[i].id, computers[i].brand,
               computers[i].os, computers[i].ram, computers[i].studentId);
    }
}
