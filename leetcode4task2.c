#include <stdio.h>
#include <string.h>
struct Student {
    int age;
    char first_name[51];
    char last_name[51];
    int standard;
};

int main() {
    
    struct Student s;
    printf("Enter the Age,Firstname,last Name and Grade of student(separate by space):");
    
    scanf("%d", &s.age);
    scanf("%s", s.first_name); 
    scanf("%s", s.last_name);
    scanf("%d", &s.standard);
    
    printf("%d %s %s %d\n", s.age, s.first_name, s.last_name, s.standard);
    
    return 0;
}
