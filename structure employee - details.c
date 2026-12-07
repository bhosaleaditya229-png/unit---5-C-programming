#include <stdio.h>

struct employ {
    int employid;
    char Name[30];
    int salary;
};

int main() {
    struct employ s = {1234, "Srushti", 190000};

    printf("Employ ID = %d\n", s.employid);
    printf("Name = %s\n", s.Name);
    printf("Salary = %d\n", s.salary);

    return 0;
}
