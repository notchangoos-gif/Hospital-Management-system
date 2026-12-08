/*
 Project: Hospital Patient Record Management System
 Student: Gourav Soni
 Roll No.: 25EACCS108
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient
{
    int id, age;
    char name[50], disease[50];
    struct Patient *next;
};

struct Patient *head = NULL;

// Add Patient
void addPatient()
{
    struct Patient *newNode, *temp;

    newNode = (struct Patient*)malloc(sizeof(struct Patient));

    printf("\nEnter Patient ID: ");
    scanf("%d", &newNode->id);

    printf("Enter Name: ");
    scanf(" %[^\n]", newNode->name);

    printf("Enter Age: ");
    scanf("%d", &newNode->age);

    printf("Enter Disease: ");
    scanf(" %[^\n]", newNode->disease);

    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    printf("\nPatient Added Successfully!\n");
}

// Display Patients
void displayPatients()
{
    struct Patient *temp = head;

    if (head == NULL)
    {
        printf("\nNo Records Found!\n");
        return;
    }

    printf("\nID\tName\t\tAge\tDisease\n");

    while (temp != NULL)
    {
        printf("%d\t%s\t\t%d\t%s\n",
        temp->id, temp->name, temp->age, temp->disease);

        temp = temp->next;
    }
}

// Search Patient
void searchPatient()
{
    int id;
    struct Patient *temp = head;

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    while (temp != NULL)
    {
        if (temp->id == id)
        {
            printf("\nPatient Found!\n");
            printf("Name: %s\n", temp->name);
            printf("Age: %d\n", temp->age);
            printf("Disease: %s\n", temp->disease);
            return;
        }

        temp = temp->next;
    }

    printf("\nPatient Not Found!\n");
}

// Sort Patients using Bubble Sort
void sortPatients()
{
    struct Patient *temp;
    int id, age;
    char name[50], disease[50];

    if (head == NULL)
    {
        printf("\nNo Records to Sort!\n");
        return;
    }

    for (temp = head; temp->next != NULL; temp = temp->next)
    {
        struct Patient *p;

        for (p = head; p->next != NULL; p = p->next)
        {
            if (p->id > p->next->id)
            {
                id = p->id;
                p->id = p->next->id;
                p->next->id = id;

                age = p->age;
                p->age = p->next->age;
                p->next->age = age;

                strcpy(name, p->name);
                strcpy(p->name, p->next->name);
                strcpy(p->next->name, name);

                strcpy(disease, p->disease);
                strcpy(p->disease, p->next->disease);
                strcpy(p->next->disease, disease);
            }
        }
    }

    printf("\nRecords Sorted Successfully!\n");
}

// Delete Patient
void deletePatient()
{
    struct Patient *temp = head, *prev = NULL;
    int id;

    printf("\nEnter Patient ID to Delete: ");
    scanf("%d", &id);

    while (temp != NULL && temp->id != id)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("\nPatient Not Found!\n");
        return;
    }

    if (prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    free(temp);

    printf("\nPatient Deleted Successfully!\n");
}

// Main Function
int main()
{
    int choice;

    do
    {
        printf("\n===== HOSPITAL MANAGEMENT SYSTEM =====\n");
        printf("1. Add Patient\n");
        printf("2. Display Patients\n");
        printf("3. Search Patient\n");
        printf("4. Sort Patients\n");
        printf("5. Delete Patient\n");
        printf("6. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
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
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 6);

    return 0;
}