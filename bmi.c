#include <stdio.h>

int main() {
    float weight, height_cm, height_m, bmi;

    printf("Enter your weight in kg: ");
    scanf("%f", &weight);

    printf("Enter your height in cm: ");
    scanf("%f", &height_cm);

    height_m = height_cm / 100;

  
    bmi = weight / (height_m * height_m);

  
    printf("\nYour BMI is: %.2f\n", bmi);
  
    if (bmi < 18.5) {
        printf("Category: Underweight\n");
    } else if (bmi >= 18.5 && bmi < 24.9) {
        printf("Category: Normal weight\n");
    } else if (bmi >= 25 && bmi < 29.9) {
        printf("Category: Overweight\n");
    } else {
        printf("Category: Obesity\n");
    }

    return 0;
}
