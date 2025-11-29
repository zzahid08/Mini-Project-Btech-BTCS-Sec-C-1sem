int main() {
    int marks[5][3];
    int i, j;
    printf("Enter marks of 5 students (Math, Physics, CS):\n");
    for (i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        for (j = 0; j < 3; j++) {
            scanf("%d", &marks[i][j]);
        }
    }
    int highestMath = marks[0][0];
    int highestPhysics = marks[0][1];
    int highestCS = marks[0][2];

    for (i = 1; i < 5; i++) {
        if (marks[i][0] > highestMath)
            highestMath = marks[i][0];
        if (marks[i][1] > highestPhysics)
            highestPhysics = marks[i][1];
        if (marks[i][2] > highestCS)
            highestCS = marks[i][2];
    }
    printf("\n===== Highest Marks in Each Subject =====\n");
    printf("Mathematics: %d\n", highestMath);
    printf("Physics: %d\n", highestPhysics);
    printf("Computer Science: %d\n", highestCS);
    return 0;
}
