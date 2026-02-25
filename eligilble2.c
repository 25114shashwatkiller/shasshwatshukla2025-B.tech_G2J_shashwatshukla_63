#include <stdio.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age >= 0 && age <= 12) {
        printf("You are a Child.");
    }
    else if(age >= 13 && age <= 17) {
        printf("You are a Teen.");
    }
    else if(age >= 18 && age <= 60) {
        printf("You are an Adult.");
    }
    else if(age > 60) {
        printf("You are a Senior Citizen.");
    }
    else {
        printf("Invalid age entered.");
    }

    return 0;
}
