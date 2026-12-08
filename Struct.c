#include <stdio.h>

struct student
{
    char name[10];
    int rno;
    float *ptr;
};

int main()
{
    struct student s[3] = {
        {"vijay", 229},
        {"Ajay", 230},
        {"jay", 231}
    };
    float avg[3] = {34.5, 78.2, 89.0};

    for (int i = 0; i < 3; i++)
    {
        s[i].ptr = &avg[i];
        printf("Student %d (%s, rollno: %d) Avg: %.2f\n", i + 1, s[i].name, s[i].rno, *s[i].ptr);
    }

    return 0;
}
