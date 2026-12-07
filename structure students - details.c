#include <stdio.h>

struct student {
    int RollNo;
    char Name[30];
    int age;
};

int main() {
    struct student s = {33, "Srushti", 19};

    printf("Roll number = %d\n", s.RollNo);
    printf("Name = %s\n", s.Name);
    printf("Age = %d\n", s.age);

    return 0;
}
