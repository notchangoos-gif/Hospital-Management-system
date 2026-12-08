/*
 * Project: Hospital Patient Record Management System
 * Student: Gourav Soni
 * Roll No.: 25EACCS108
 * Language: C
 *
 * DSA concepts used:
 * 1. Singly Linked List
 * 2. Linear Searching
 * 3. Bubble Sorting
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NAME_SIZE 50
#define DISEASE_SIZE 50

/* One node represents one patient. */
struct Patient {
    int id;
    char name[NAME_SIZE];
    int age;
    char disease[DISEASE_SIZE];
    struct Patient *next;
};

/* Points to the first patient in the linked list. */
struct Patient *head = NULL;

/* Read a complete line of text, including spaces. */
void readText(const char *message, char text[], int size) {
    printf("%s", message);

    if (fgets(text, size, stdin) != NULL) {
        text[strcspn(text, "\n")] = '\0';
    }
}

/* Read an integer safely. */
int readInteger(const char *message) {
    char input[100];
    int value;
    char extra;

    while (1) {
        printf("%s", message);

        if (fgets(input, sizeof(input), stdin) == NULL) {
            printf("Input error. Try again.\n");
            continue;
        }

        if (sscanf(input, " %d %c", &value, &extra) == 1) {
            return value;
        }

        printf("Please enter a valid number.\n");
    }
}

/* Find a patient by ID. Returns its node or NULL. */
struct Patient *findPatient(int id) {
    struct Patient *current = head;

    while (current != NULL) {
        if (current->id == id) {
            return current;
        }
        current = current->next;
    }

    return NULL;
}

/* Add a new patient at the end of the linked list. */
void addPatient(void) {
    struct Patient *newPatient;
    struct Patient *current;

    newPatient = (struct Patient *)malloc(sizeof(struct Patient));

    if (newPatient == NULL) {
        printf("\nMemory allocation failed. Patient was not added.\n");
        return;
    }

    newPatient->id = readInteger("\nEnter patient ID: ");

    if (newPatient->id <= 0) {
        printf("Patient ID must be greater than zero.\n");
        free(newPatient);
        return;
    }

    if (findPatient(newPatient->id) != NULL) {
        printf("A patient with this ID already exists.\n");
        free(newPatient);
        return;
    }

    readText("Enter patient name: ", newPatient->name, NAME_SIZE);
    newPatient->age = readInteger("Enter patient age: ");

    if (newPatient->age < 0 || newPatient->age > 130) {
        printf("Please enter an age between 0 and 130.\n");
        free(newPatient);
        return;
    }

    readText("Enter disease / reason for visit: ",
             newPatient->disease, DISEASE_SIZE);

    newPatient->next = NULL;

    if (head == NULL) {
        head = newPatient;
    } else {
        current = head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = newPatient;
    }

    printf("\nPatient record added successfully.\n");
}

/* Display all patient records. */
void displayPatients(void) {
    struct Patient *current = head;

    if (head == NULL) {
        printf("\nNo patient records found.\n");
        return;
    }

    printf("\n================ PATIENT RECORDS ================\n");
    printf("%-8s %-22s %-8s %-25s\n",
           "ID", "NAME", "AGE", "DISEASE");
    printf("-------------------------------------------------\n");

    while (current != NULL) {
        printf("%-8d %-22.22s %-8d %-25.25s\n",
               current->id, current->name,
               current->age, current->disease);
        current = current->next;
    }

    printf("=================================================\n");
}

/* Search for a patient using Linear Search. */
void searchPatient(void) {
    int id;
    struct Patient *patient;

    if (head == NULL) {
        printf("\nNo records available to search.\n");
        return;
    }

    id = readInteger("\nEnter patient ID to search: ");
    patient = findPatient(id);

    if (patient == NULL) {
        printf("\nPatient with ID %d was not found.\n", id);
        return;
    }

    printf("\nPatient found!\n");
    printf("Patient ID : %d\n", patient->id);
    printf("Name       : %s\n", patient->name);
    printf("Age        : %d\n", patient->age);
    printf("Disease    : %s\n", patient->disease);
}

/* Sort patient details by ID using Bubble Sort. */
void sortPatients(void) {
    struct Patient *current;
    int swapped;
    int tempID, tempAge;
    char tempName[NAME_SIZE];
    char tempDisease[DISEASE_SIZE];

    if (head == NULL || head->next == NULL) {
        printf("\nAt least two patient records are needed to sort.\n");
        return;
    }

    do {
        swapped = 0;
        current = head;

        while (current->next != NULL) {
            if (current->id > current->next->id) {
                /* Swap all data fields so each patient's details stay together. */
                tempID = current->id;
                current->id = current->next->id;
                current->next->id = tempID;

                tempAge = current->age;
                current->age = current->next->age;
                current->next->age = tempAge;

                strcpy(tempName, current->name);
                strcpy(current->name, current->next->name);
                strcpy(current->next->name, tempName);

                strcpy(tempDisease, current->disease);
                strcpy(current->disease, current->next->disease);
                strcpy(current->next->disease, tempDisease);

                swapped = 1;
            }
            current = current->next;
        }
    } while (swapped);

    printf("\nPatient records sorted by ID in ascending order.\n");
}

/* Delete a patient by ID and release its memory. */
void deletePatient(void) {
    int id;
    struct Patient *current = head;
    struct Patient *previous = NULL;

    if (head == NULL) {
        printf("\nNo records available to delete.\n");
        return;
    }

    id = readInteger("\nEnter patient ID to delete: ");

    while (current != NULL && current->id != id) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        printf("Patient with ID %d was not found.\n", id);
        return;
    }

    if (previous == NULL) {
        /* The first node is being deleted. */
        head = current->next;
    } else {
        previous->next = current->next;
    }

    free(current);
    printf("Patient record deleted successfully.\n");
}

/* Release every node before the program closes. */
void freeAllPatients(void) {
    struct Patient *current = head;

    while (current != NULL) {
        struct Patient *nextPatient = current->next;
        free(current);
        current = nextPatient;
    }

    head = NULL;
}

int main(void) {
    int choice;

    do {
        printf("\n===============================================\n");
        printf("     HOSPITAL PATIENT RECORD MANAGEMENT\n");
        printf("===============================================\n");
        printf("1. Add Patient\n");
        printf("2. Display All Patients\n");
        printf("3. Search Patient by ID\n");
        printf("4. Sort Patients by ID\n");
        printf("5. Delete Patient\n");
        printf("6. Exit\n");
        printf("-----------------------------------------------\n");

        choice = readInteger("Enter your choice: ");

        switch (choice) {
            case 1:
                addPatient();
                break;
            case 2:
                displayPatients();
                break;
            case 3:
                searchPatient();
                break;
            case 4:
                sortPatients();
                break;
            case 5:
                deletePatient();
                break;
            case 6:
                freeAllPatients();
                printf("\nProgram closed. Thank you!\n");
                break;
            default:
                printf("\nInvalid choice. Please select 1 to 6.\n");
        }
    } while (choice != 6);

    return 0;
}
