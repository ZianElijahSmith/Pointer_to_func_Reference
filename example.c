/* Although C doesn't have classes, you can use a pointer to a function in your struct
   that will operate similar to classes. Here is how to do that.
*/

// for printf(), obviously
#include <stdio.h>

typedef struct {
    char *name;
    unsigned int age;

    // The line below is where the magic happens.
    // This is declaring that:
    // greet is a pointer to a function that takes const char * and returns void
    void (*greet)(const char *);
} Employee;

void greet(const char *name){
    printf("Hello, my name is %s\n", name);
}

Employee brian = {"brian", 20, greet};

int main(void){
  // this proints out:
  // "Hello, my name is brian"
	brian.greet(brian.name);
	return 0;
}

// Don't want to here no more whining about "C doesn't have classes" anymore.
