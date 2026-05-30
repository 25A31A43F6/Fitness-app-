#include <stdio.h>
#include <string.h>

// Function to calculate BMI
float calculateBMI(float weight, float height) {
    return weight / (height * height);
}

// Function to calculate calories burned (simple formula)
int caloriesBurned(int minutes, int intensity) {
    // intensity: 1 = low, 2 = medium, 3 = high
    int caloriesPerMinute;
    switch (intensity) {
        case 1: caloriesPerMinute = 4; break;   // walking
        case 2: caloriesPerMinute = 8; break;   // jogging
        case 3: caloriesPerMinute = 12; break;  // running
        default: caloriesPerMinute = 5; break;
    }
    return minutes * caloriesPerMinute;
}

int main() {
    char name[50];
    int age, minutes, intensity;
    float weight, height, bmi;
    int totalCalories = 0;

    printf("=== Welcome to Fitness Tracker App ===\n");

    // User details
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your weight (kg): ");
    scanf("%f", &weight);

    printf("Enter your height (m): ");
    scanf("%f", &height);

    // BMI calculation
    bmi = calculateBMI(weight, height);
    printf("\nHello %s! Your BMI is: %.2f\n", name, bmi);

    if (bmi < 18.5)
        printf("Category: Underweight\n");
    else if (bmi < 24.9)
        printf("Category: Normal weight\n");
    else if (bmi < 29.9)
        printf("Category: Overweight\n");
    else
        printf("Category: Obese\n");

    // Exercise tracking
    printf("\nEnter exercise duration (minutes): ");
    scanf("%d", &minutes);

    printf("Enter intensity (1=Low, 2=Medium, 3=High): ");
    scanf("%d", &intensity);

    totalCalories = caloriesBurned(minutes, intensity);
    printf("You burned approximately %d calories today!\n", totalCalories);

    // Summary
    printf("\n=== Fitness Summary ===\n");
    printf("Name: %s\nAge: %d\nWeight: %.1f kg\nHeight: %.2f m\n", name, age, weight, height);
    printf("BMI: %.2f\nCalories Burned: %d\n", bmi, totalCalories);

    printf("\nKeep up the good work, %s!\n", name);

    return 0;
}
