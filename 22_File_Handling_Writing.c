#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *file;

    // Open file for writing
    file = fopen("student.txt", "w");

    // Check file opening
    if(file == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }

    // Write data
    fprintf(file, "Student Name: Malik Arshad\n");
    fprintf(file, "Course: C Programming\n");
    fprintf(file, "Day 22 Challenge\n");

    // Close file
    fclose(file);

    return 0;
}
