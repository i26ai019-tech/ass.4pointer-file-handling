#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float totalMarks;
};

int main(void)
{
    FILE *fp;
    struct Student s;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if (fp == NULL) {
        printf("Unable to open the file.\n");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);

    printf("Enter name (without spaces): ");
    scanf("%49s", s.name);

    printf("Enter total marks: ");
    scanf("%f", &s.totalMarks);

    fprintf(fp, "%d\t%s\t%.2f\n", s.rollNo, s.name, s.totalMarks);

    fclose(fp);

    printf("Student information added to SVNITSTUDENT.DAT\n");

    return 0;
}
