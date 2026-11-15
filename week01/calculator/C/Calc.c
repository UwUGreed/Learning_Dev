#include <stdio.h>
#include <stdlib.h>




//define integers
int holder = 0;

//multiply function
void multiply() {
    double a;
    double b;
    double ix;

    //clear terminal
        system("clear");

    //get input
        printf ("What two numbers are we multiplying?\n\nNumber one:");
        scanf ("%lf", &a);
        printf("\n\nNumber two:");
        scanf("%lf", &b);
    //calculate
    ix = a * b;

    //give output
    printf("Your output: %.2f\n", ix);
}
//subtract function
void subtract() {
   double a;
    double b;
    double ix;

    //clear terminal
        system("clear");

    //get input
        printf ("What two numbers are we Subtracting?\n\nNumber one:");
        scanf ("%lf", &a);
        printf("\n\nNumber two:");
        scanf("%lf", &b);
    //calculate
    ix = a - b;

    //give output
    printf("Your output: %.2f\n", ix);
}
//divide function
void divide() {
   double a;
    double b;
    double ix;

    //clear terminal
        system("clear");

    //get input
        printf ("What two numbers are we dividing?\n\nNumber one:");
        scanf ("%lf", &a);
        printf("\n\nNumber two:");
        scanf("%lf", &b);
    //calculate
    ix = a / b;

    //give output
    printf("Your output: %.2f\n", ix);
}
//add function
void add() {
   double a;
    double b;
    double ix;

    //clear terminal
        system("clear");

    //get input
        printf ("What two numbers are we adding?\n\nNumber one:");
        scanf ("%lf", &a);
        printf("\n\nNumber two:");
        scanf("%lf", &b);
    //calculate
    ix = a + b;

    //give output
    printf("Your output: %.2f\n", ix);
}

int main(void) {
//clear terminal
    system("clear");

//get a number
    printf ("\nWelcome to the Dumb calculator\n\n 1:add\n2:subtract\n3:multiply\n4:Divide\n\n Selection:");

    scanf("%d", &holder);

    system("clear");

    if(holder==1){
        add();
        return 0;
    }
    else if(holder==2){
        subtract();
        return 0;
    }
    else if(holder==3){
        multiply();
        return 0;
    }
    else if(holder==4){
        divide();
        return 0;
        }
    else{
        printf("Thats not a damn option\n");  
       printf(
            "....................../´¯/) \n"
            "....................,/¯../ \n"
            ".................../..../ \n"
            "............./´¯/'...'/´¯¯`·¸ \n"
            "........../'/.../..../......./¨¯\\ \n"
            "........('(...´...´.... ¯~/'...') \n"
            ".........\\.................'...../ \n"
            "..........''...\\.......... _.·´ \n"
            "............\\..............( \n"
            "..............\\.............\\...\n" 
         );
        return 0;
    }


}