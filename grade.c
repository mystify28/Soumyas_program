#include <stdio.h>

int main() {
    int n, i;
    float marks[100], total = 0, percentage;
    char grade;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    // Input marks
    for(i = 0; i < n; i++) {
        printf("Enter marks of subject %d: ", i+1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    percentage = total / n;

    // Grade calculation
    if(percentage >= 90)
        grade = 'A';
    else if(percentage >= 75)
        grade = 'B';
    else if(percentage >= 60)
        grade = 'C';
    else if(percentage >= 45)
        grade = 'D';
    else
        grade = 'F';

    // Output
    printf("\nTotal Marks: %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    return 0;
}
