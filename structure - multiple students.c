#include <stdio.h>

struct student {
    int RollNo;
    char Name[30];
    int age;
};

int main() {
    struct student s[100];
    int n;

    printf("Enter number of students : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter details of student : %d\n", i + 1);

        printf("Enter roll number : ");
        scanf("%d", &s[i].RollNo);

        printf("Enter name : ");
        scanf("%29s", s[i].Name);

        printf("Enter Age : ");
        scanf("%d", &s[i].age);
    }

    printf("\nStudent Details:\n");

    for (int i = 0; i < n; i++) {
        printf("\nRoll Number = %d\n", s[i].RollNo);
        printf("Name = %s\n", s[i].Name);
        printf("Age = %d\n", s[i].age);
    }

    return 0;
}
