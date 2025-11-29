    #include <stdio.h>

int main() {
    int A[10][7];
    int i, j;
    for(i = 0; i < 10; i++)
        for(j = 0; j < 7; j++)
            scanf("%d", &A[i][j]);
    int total[10];   
    int daySum[7];   
    for(j = 0; j < 7; j++)
        daySum[j] = 0;

    for(i = 0; i < 10; i++) {
        total[i] = 0;
        for(j = 0; j < 7; j++) {
            total[i] += A[i][j];
            daySum[j] += A[i][j]; 
        }
    }
    int max = total[0];
    int student = 1;
    for(i = 1; i < 10; i++) {
        if(total[i] > max) {
            max = total[i];
            student = i + 1;
        }
    }
    int low = daySum[0];
    int lowDay = 1;
    for(j = 1; j < 7; j++) {
        if(daySum[j] < low) {
            low = daySum[j];
            lowDay = j + 1;
        }
    }
    printf("Weekly Attendance Summary\n");
    printf("-------------------------\n\n");

    printf("Total Present Days:\n");
    for(i = 0; i < 10; i++)
        printf("Student %d: %d\n", i + 1, total[i]);

    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n", student, max);
    printf("\nDay with Lowest Overall Attendance: Day %d\n", lowDay);

    return 0;
} 
