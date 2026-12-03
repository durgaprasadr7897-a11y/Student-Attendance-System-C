
#include <stdio.h>

#define MAX 100

struct Student {
    int id;
    char name[50];
    int present;
    int total;
};

struct Student s[MAX];
int count = 0;

// Add student details
void addStudent() {
    if (count >= MAX) {
        printf("Student limit reached!\n");
        return;
    }

    printf("Enter Student ID: ");
    scanf("%d", &s[count].id);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s[count].name);

    s[count].present = 0;
    s[count].total = 0;

    count++;

    printf("Student added successfully!\n");
}

// Display students
void displayStudents() {
    int i;

    if (count == 0) {
        printf("No students available!\n");
        return;
    }

    printf("\n--- Student Details ---\n");

    for (i = 0; i < count; i++) {
        printf("ID: %d  Name: %s\n",
               s[i].id, s[i].name);
    }
}

// Mark attendance
void markAttendance() {
    int i, choice;

    if (count == 0) {
        printf("Add students first!\n");
        return;
    }

    for (i = 0; i < count; i++) {
        printf("\n%s (1-Present, 0-Absent): ",
               s[i].name);

        scanf("%d", &choice);

        if (choice == 1 || choice == 0) {
            s[i].total++;

            if (choice == 1) {
                s[i].present++;
            }
        } else {
            printf("Invalid choice. Try again next time.\n");
        }
    }

    printf("\nAttendance recorded!\n");
}

// Display attendance report
void attendanceReport() {
    int i;
    float percentage;

    printf("\n--- Attendance Report ---\n");

    if (count == 0) {
        printf("No student records found!\n");
        return;
    }

    for (i = 0; i < count; i++) {
        if (s[i].total > 0) {
            percentage =
                (float)s[i].present / s[i].total * 100;
        } else {
            percentage = 0;
        }

        printf("\nID: %d", s[i].id);
        printf("\nName: %s", s[i].name);
        printf("\nPresent: %d", s[i].present);
        printf("\nTotal Classes: %d", s[i].total);
        printf("\nAttendance: %.2f%%\n", percentage);
    }
}

// Main function
int main() {
    int choice;

    do {
        printf("\n===== STUDENT ATTENDANCE SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Mark Attendance\n");
        printf("4. Attendance Report\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                markAttendance();
                break;

            case 4:
                attendanceReport();
                break;

            case 5:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
