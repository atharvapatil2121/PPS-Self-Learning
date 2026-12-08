
#include <stdio.h>  // Header file required for input/output and file handling functions

int main() {

    // STEP 1: Declare variables
    int n = 3;          // Stores the total number of students
    int rollno;         // Stores the roll number of each student
    char name[50];      // Character array to store the student's name
    float marks;        // Stores the student's marks

    // STEP 2: Open the file in write mode
    // fopen() is used to open or create a file
    // "w" means write mode (creates a new file or overwrites existing content)
    FILE*file = fopen("class_records.txt", "w");

    // STEP 3: Check whether the file opened successfully
    // If fopen() fails, it returns NULL
    if(file == NULL) {

        printf("Error opening file for writing!\n");

        return 1;  // Terminates the program if the file cannot be opened
    }

    // Display a heading showing the number of students
    printf("---Enter Details for %d Students---", n);

    // STEP 4: Loop to enter details of all three students
    // The loop executes three times because n = 3
    for(int i = 0; i < n; i++) {

        // Display the student number
        printf("\nStudents:%d\n", i + 1);

        // Accept the student's roll number
        printf("Enter Roll Number: ");

        // scanf() takes input from the keyboard
        // %d is the format specifier for an integer
        // &rollno gives the address where the input will be stored
        scanf("%d", &rollno);

        // Accept the student's name
        printf("Enter Name: ");

        // %s is the format specifier for a string
        // Stores the entered name in the character array
        scanf("%s", &name);

        // Accept the student's marks
        printf("Enter Marks: ");

        // %f is the format specifier for a float variable
        scanf("%2f", &marks);

        // STEP 5: Write student details into the file
        // fprintf() writes formatted data into the opened file
        // %d represents an integer
        // %s represents a string
        // %2f represents a floating-point value with a field width of 2
        // \n moves the file cursor to the next line
        fprintf(file, "Roll no.:%d|Name:%s|Marks:%2f\n",
                rollno, name, marks);
    }

    // STEP 6: Close the file after writing all student records
    // fclose() closes the file and flushes pending output
    fclose(file);

    // Display a success message
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // STEP 7: Reopen the same file in read mode
    // "r" means read mode
    // The file must already exist
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully for reading
    if(file == NULL) {

        printf("Error opening file for reading!\n");

        return 1;  // Terminates the program if reading fails
    }

    // Display a heading before showing the stored records
    printf("---Reading Records from class_records.txt---\n");

    // Declare a character array to temporarily store file contents
    char buffer[50];

    // STEP 8: Read records from the file
    // fgets() reads a line from the file and stores it in buffer
    // sizeof(buffer) specifies the maximum number of characters to read
    // The loop continues until fgets() reaches the end of the file
    while(fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display the contents read from the file
        printf("%s", buffer);
    }

    // STEP 9: Close the file after completing the reading operation
    fclose(file);

    // STEP 10: Return 0 indicates successful program execution
    return 0;
}
