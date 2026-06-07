#include <stdio.h>
int radius, area; // Declare two integer variables, radius and area
main() {
    printf("enter radius (i.e. 10): " );
    scanf("%d", &radius); // Read an integer input from the user and store it in the variable radius
    area = (int) (3.14159 * radius * radius); // Calculate the area of a circle using the formula A = πr^2 and cast it to an integer
    printf("\n\nArea = %d\n", area); // Print the calculated area to the console
    return 0; // Return 0 to indicate that the program ended successfully
}