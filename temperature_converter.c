/*
 * Temperature Converter (Celsius - Fahrenheit)
 * Concepts: if-else, switch, do-while, functions, type conversion
 * Team: Sahana H, Saranyadevi B, Sashtika M
 */
#include <stdio.h>

#define ABS_ZERO_C (-273.15f)   /* lowest possible temperature */
#define ABS_ZERO_F (-459.67f)

/* function prototypes */
float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);
void showCategory(float c);
int readTemperature(float *value);
void clearInput(void);

/* F = C x 9/5 + 32 */
float celsiusToFahrenheit(float c)
{
    return (c * 9.0f / 5.0f) + 32.0f;
}

/* C = (F - 32) x 5/9 */
float fahrenheitToCelsius(float f)
{
    return (f - 32.0f) * 5.0f / 9.0f;
}

/* Describes the temperature using an if-else ladder */
void showCategory(float c)
{
    if (c <= 0)
        printf("Condition  : Freezing\n");
    else if (c < 20)
        printf("Condition  : Cold\n");
    else if (c < 30)
        printf("Condition  : Pleasant\n");
    else if (c < 40)
        printf("Condition  : Hot\n");
    else
        printf("Condition  : Very hot\n");
}

/* Removes the rest of the current input line */
void clearInput(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}

/* Returns 1 if a number was read, otherwise 0 */
int readTemperature(float *value)
{
    printf("Enter temperature: ");
    if (scanf("%f", value) != 1) {
        clearInput();
        printf("Error: please enter a number.\n");
        return 0;
    }
    return 1;
}

int main(void)
{
    int choice = 0;
    float input, result;

    do {
        printf("\n===== TEMPERATURE CONVERTER =====\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            if (feof(stdin))
                break;          /* no more input */
            clearInput();
            choice = 0;         /* treated as invalid */
        }

        switch (choice) {
        case 1:
            if (readTemperature(&input)) {
                if (input < ABS_ZERO_C) {
                    printf("Error: below absolute zero (-273.15 C).\n");
                } else {
                    result = celsiusToFahrenheit(input);
                    printf("%.2f C = %.2f F\n", input, result);
                    showCategory(input);
                }
            }
            break;
        case 2:
            if (readTemperature(&input)) {
                if (input < ABS_ZERO_F) {
                    printf("Error: below absolute zero (-459.67 F).\n");
                } else {
                    result = fahrenheitToCelsius(input);
                    printf("%.2f F = %.2f C\n", input, result);
                    showCategory(result);
                }
            }
            break;
        case 3:
            printf("Thank you.\n");
            break;
        default:
            printf("Invalid choice. Try again.\n");
        }
    } while (choice != 3);

    return 0;
}
