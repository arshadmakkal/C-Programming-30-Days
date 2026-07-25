#include <stdio.h>

int main()
{
    FILE *file;
    char line[100];

    // Open file for writing
    file = fopen("student.txt", "r");

    // Check file opening
    if(file == NULL)
    {
        printf("File not found.\n");
        return 1;
    }

    printf("File Content:\n");
    printf("----------------\n");

    // Read file line by line
    while(fgets(line, sizeof(line), file))
    {
        printf("%s", line);
    }

    // Close file
    fclose(file);

    return 0;
}
