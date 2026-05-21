// 1. Declare a structure called a Thing that contains a double “d”, an integer “i”, and a pointer to another Thing called “Next”. It should also contain a 20 character array called Name.

//  2. Declare a Thing called Steve. Declare an array of Things called myThings with 10 members. 

// 3. For problem 2, write the code to set Steve’s double to 13.7 and his name field to “A real boy”. 

// 4. Declare a ten element linked list of Things. Make sure that you link them together. 

// 5. Declare a pointer to a Thing. Write the code to set it to point to the 0th myThing of problem 2, and set the “d” field to 17.1. Also, set the name to “Number One”. 

// 6. Write function to print out all of the Name fields for the list of problem 4.

#include <stdio.h>
#include <string.h>
struct Thing {
    double d;
    int i;
    struct Thing *next;
    char name[20];    
};

int main()
{
    struct Thing steve;
    struct Thing myThings[10] = {0};
    steve.d = 13.7;
    strcpy(steve.name, "A real boy");

    for(int i = 0; i < 9; i++)
    {
        sprintf(myThings[i].name, "%d", i);
        myThings[i].next = &myThings[i + 1];
    }
    strcpy(myThings[9].name, "9");

    struct Thing *points = &myThings[0];
    points->d = 17.1;
    strcpy(points->name, "Number One");

    for(int i = 0; i < 10; i++)
    {
        printf("%d - Name: %s\n", i, myThings[i].name);
    }

    return 0;
}