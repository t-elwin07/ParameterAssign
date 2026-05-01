#include <stdio.h>
#include <stdbool.h>
/* Triangle tester assignment
   You will refactor the previously built triangle
   tester.

 * Code refactoring is the process of restructuring existing
 * source code without changing its external behavior.
 * The primary goal of refactoring is to improve the design,
 * structure, and implementation of the software while
 * preserving its functionality.
 *
 * This process can lead to improved code readability,
 * reduced complexity, and enhanced maintainability.
 *
 *
 */
bool IsTriangle( int angle1, int angle2, int angle3);
void TriType(int angle1, int angle2, int angle3);

int main(void) {
    int angle1, angle2, angle3;
    char UserLoop; //allows the user to choose to loop
    bool IsTri = false;
    printf("this triangle tester was refactored by Elaine.\n");
    printf("i DID use old code to help with hastening completion of this assignment.\n");
    while (IsTri == false) {
        printf("Please enter 3 angles to check: ");
        scanf("%d %d %d", &angle1, &angle2, &angle3);
        fflush(stdin);

         IsTri = IsTriangle(angle1, angle2, angle3);


        // This will check if the angles are a triangle
        // will return if not.
        if (IsTri == false) {
            printf("This is not a triangle - angles don't add to 180. please try again\n");
        } else TriType(angle1,angle2,angle3);
 printf("\nwould you like to enter another triangle? (y/n)\n");
    scanf("%c", &UserLoop);
    if (UserLoop == 'y') {
        IsTri = false;
    } else {
        printf("thank you, and have fun\n");
        break;
    }
    }


    return 0;
}

bool IsTriangle(int A, int B, int C) {

    if (A + B + C != 180) {
        return false;
    } else {
        return true;
    }
}

void TriType(int angle1, int angle2, int angle3) {
    // This passed the test, it is a triangle
    // now test if the angles are the same
    if (angle1 == angle2 && angle1 == angle3) {
        printf("The triangle is equilateral\n");
    }


    // now check for isosceles triangles (and scalene)

    if ((angle1 == angle2 && angle1 != angle3) || (angle1 == angle3 && angle1 != angle2) || (angle3 == angle2 && angle3 != angle1)) {
        printf("This triangle is isosceles\t");
    } else if (angle1 != angle2 && angle2 != angle3 && angle3 != angle1) {
        printf("Scalene - all angles are different\t");
    }
if (angle1 == 90 || angle2 == 90 || angle3 == 90) {
    printf("(this is also a right triangle)\n");
}
}