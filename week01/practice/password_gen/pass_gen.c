#include <stdio.h>//requirment for everything
#include <stdlib.h>//console comands
#include <unistd.h>//sleep command
#include <time.h> //to seed time
#include <string.h> // required to get a strings length

//Define global variables
int length;
char pool[100];
char password[100];

//error checking must be in functions


//take_password_length function
void take_password_length(){
    srand(time(NULL));//seed time into random number
    while (1){
        printf("choose your password length: ");
        //catch invalid input
        if(scanf("%d", &length) != 1){
            printf("Invalid Input. Enter a Number.\n\n");
            //clear buffer
            int ch;
            while((ch = getchar()) != '\n' && ch != EOF){
                //continue once clean
                continue;
        }
        }
        else{
            //exit loop when done
            break;
        }
    }
}
//choose_characters function
void choose_characters(){
    //debug
    printf("\nEnter the characters you want in your password:");
    while(1){
        if(scanf("%99s", pool) !=1){
            //error handeling
            printf("You broke something");
            //reset buffer
            int ch;
            while((ch = getchar()) != '\n' && ch != EOF){
                continue;
            }
        }
        else{
            break;
        }
    }
}



//Generate_password function
void generate_password(){
    for(int i=0;i<length;++i){
        int x =rand()%strlen(pool);
        password[i]=pool[x];
    }
    //end array with '\0' to turn it into a string
    password[length]='\0';
    printf("Your password is: %s\n", password);
}

int main(void){

//welcome message
    printf("Welcome to the Password generator\n\n");
    sleep(3);
    system("clear");
//ask how long the password should be
    take_password_length();
//Let them choose uppercase, lowercase, numbers, and symbols
    choose_characters();
    printf("characters you chose: %s\n", pool);
//Generate a password that meets their choices using a cryptographically secure random source.
    generate_password();
    return 0;

}