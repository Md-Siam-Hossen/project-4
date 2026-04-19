#include <stdio.h>

/* Constants to avoid hard-coded values */
#define NUM_STUDENTS 3
#define NUM_SUBJECTS 3

/* Function prototypes for modularity */
float calculate_average(int total_marks);
char* get_grade(float average);
void print_student_record(char name[], float average, char* grade);

int main() {
    /* Descriptive variable names */
    int student_marks[NUM_STUDENTS][NUM_SUBJECTS] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };
    char student_names[NUM_STUDENTS][10] = {"Ali", "Bob", "Cat"};

    int total_marks;
    int max_marks = 0;
    int topper_index = 0;

    printf("--- Student Academic Report ---\n");

    for (int i = 0; i < NUM_STUDENTS; i++) {
        total_marks = 0;
        
        // Calculating total marks for each student
        for (int j = 0; j < NUM_SUBJECTS; j++) {
            total_marks += student_marks[i][j];
        }

        float avg = calculate_average(total_marks);
        char* grade = get_grade(avg);

        // Printing results in a formatted way
        print_student_record(student_names[i], avg, grade);

        // Tracking the topper
        if (total_marks > max_marks) {
            max_marks = total_marks;
            topper_index = i;
        }
    }

    printf("-------------------------------\n");
    printf("Topper: %s with total marks: %d\n", student_names[topper_index], max_marks);

    return 0;
}

/* Helper function to calculate average */
float calculate_average(int total_marks) {
    if (NUM_SUBJECTS == 0) return 0.0;
    return total_marks / (float)NUM_SUBJECTS;
}

/* Helper function to determine grade based on average */
char* get_grade(float average) {
    if (average >= 80) return "Grade A";
    if (average >= 60) return "Grade B";
    if (average >= 40) return "Grade C";
    return "Fail";
}

/* Function to print individual records neatly */


void print_student_record(char name[], float average, char* grade) {
    printf("%-5s | Average: %6.2f | Status: %s\n", name, average, grade);
}
