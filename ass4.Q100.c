#include <stdio.h>
#include <stdlib.h>

struct Student {
    int rollNo;
    char name[50];
    float totalMarks;
};

int main(void)
{
    FILE *fp;
    struct Student *students;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of students.\n");
        return 1;
    }

    students = (struct Student *)malloc(n * sizeof(struct Student));

    if (students == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &students[i].rollNo);

        printf("Name (without spaces): ");
        scanf("%49s", students[i].name);

        printf("Total marks: ");
        scanf("%f", &students[i].totalMarks);
    }

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    if (fp == NULL) {
        printf("Unable to create the file.\n");
        free(students);
        return 1;
    }

    fprintf(fp, "Roll Number\tName\tTotal Marks\n");

    for (i = 0; i < n; i++) {
        fprintf(fp, "%d\t%s\t%.2f\n",
                students[i].rollNo,
                students[i].name,
                students[i].totalMarks);
    }

    fclose(fp);
    free(students);

    printf("\nStudent details stored in SVNITSTUDENT.JAVA\n");

    return 0;
}
