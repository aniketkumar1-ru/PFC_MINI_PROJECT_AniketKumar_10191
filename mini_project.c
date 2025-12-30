#include <stdio.h>
void printNumbers(int n);
void printEvenNumbers(int n);
void printOddNumbers(int n);
void assignGrade(int score);

int main() {
    int user_choice, n_val, user_marks;

      printf("================================================\n");
      printf("C-MINI-PROJECT\n");
       printf("NAME: Aniket Kumar\n");
      printf("ERP ID: RU-25-10191\n");
      printf("TOPIC: Menu-Driven Program for Number Operations\n");
      printf("================================================\n\n");

     printf("--- MAIN MENU ---\n");
      printf("1. Display 1 to N\n");
      printf("2. Display Even Numbers to N\n");
      printf("3. Display Odd Numbers to N\n");
      printf("4. Check Grade Assignment\n");
     printf("5. Exit\n");
     printf("Enter your choice: ");
     scanf("%d", &user_choice);

      switch (user_choice) {
        case 1:
            printf("Enter value for N: ");
            scanf("%d", &n_val);
            printNumbers(n_val);
            break;
         case 2:
            printf("Enter value for N: ");
            scanf("%d", &n_val);
            printEvenNumbers(n_val);
            break;
         case 3:
            printf("Enter value for N: ");
            scanf("%d", &n_val);
            printOddNumbers(n_val);
            break;
         case 4:
            printf("Enter marks: ");
            scanf("%d", &user_marks);
            assignGrade(user_marks);
            break;
         case 5:
            printf("Exiting...\n");
            break;
         default:
            printf("Invalid selection!\n");
    }

    return 0;
}


void printNumbers(int n) {
    printf("Result (1 to %d): ", n);
    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
    }
    printf("\n");
}

void printEvenNumbers(int n) {
    printf("Result (Even to %d): ", n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

void printOddNumbers(int n) {
    printf("Result (Odd to %d): ", n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

void assignGrade(int score) {
    if (score >= 80) {
        printf("Result: Distinction\n");
    } else if (score >= 60) {
        printf("Result: First Class\n");
    } else if (score >= 40) {
        printf("Result: Pass\n");
    } else {
        printf("Result: Fail\n");
    }
}