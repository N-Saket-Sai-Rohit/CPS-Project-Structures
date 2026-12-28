#include <stdio.h>
struct Address {
    char city[20];
    char state[20];
};
struct Contact {
    char phone[15];
    char email[30];
    struct Address address;
};
struct Course {
    char code[10];
    char title[30];
    char instructor[50];
    int credits;
    int students;
};
struct Department {
    char name[30];
    struct Contact contact;
    struct Course courses[2];
};
struct University {
    char name[40];
    struct Contact contact;
    struct Department dept[2];
};
int main()
{
    struct University u = {
        "Deccan University",
        {"040-5550100", "info@deccan.example", {"Hyderabad", "Telangana"}},
        {
            {"Computer Science",
             {"040-5550101", "cs@deccan.example", {"Hyderabad", "Telangana"}},
             {{"CS101", "C Programming", "Anil Kumar", 4, 120},
              {"CS201", "Data Structures", "Meera Rao", 4, 95}}},
            {"Mathematics",
             {"040-5550102", "math@deccan.example", {"Hyderabad", "Telangana"}},
             {{"MA101", "Calculus", "Lakshmi Narayana Venkata Subramanian", 4, 150},
              {"MA205", "Discrete Maths", "Anil Kumar", 3, 110}}}
        }
    };
    int i, j, k, choice, same, found;
    int credits = 0, students = 0;
    char key[50];
    printf("%s, %s, %s\n", u.name,
           u.contact.address.city, u.contact.address.state);
    printf("Phone: %s  Email: %s\n", u.contact.phone, u.contact.email);
    for (i = 0; i < 2; i++) {
        printf("\n%s (%s)\n", u.dept[i].name, u.dept[i].contact.email);
        for (j = 0; j < 2; j++) {
            printf("%s  %s  %s  Credits: %d  Students: %d\n",
                   u.dept[i].courses[j].code,
                   u.dept[i].courses[j].title,
                   u.dept[i].courses[j].instructor,
                   u.dept[i].courses[j].credits,
                   u.dept[i].courses[j].students);
            credits = credits + u.dept[i].courses[j].credits;
            students = students + u.dept[i].courses[j].students;
        }
    }
    printf("\nTotal credits: %d\nTotal enrollment: %d\n", credits, students);
    printf("\nSearch by 1) Code  2) Instructor: ");
    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
        printf("Invalid choice\n");
        return 0;
    }
    printf("Enter search text: ");
    scanf(" %49[^\n]", key);
    found = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            same = 1;
            for (k = 0; k < 50; k++) {
                char c;
                if (choice == 1) {
                    if (k < 10)
                        c = u.dept[i].courses[j].code[k];
                    else
                        c = '\0';
                } else {
                    c = u.dept[i].courses[j].instructor[k];
                }
                if (c != key[k]) {
                    same = 0;
                    break;
                }
                if (c == '\0')
                    break;
            }
            if (same == 1) {
                printf("%s  %s  %s  (%s)\n",
                       u.dept[i].courses[j].code,
                       u.dept[i].courses[j].title,
                       u.dept[i].courses[j].instructor,
                       u.dept[i].name);
                found = 1;
            }
        }
    }
    if (found == 0)
        printf("No course found\n");
    return 0;
}
