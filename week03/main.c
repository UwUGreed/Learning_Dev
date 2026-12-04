#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include "intake.h"
#include "compare.h"

void help(){
    printf("======= SPECTRE v1.0 =======\nUsage: ./spectre.exe [OPTION] [DATA]\n\nOptions:\n -h       Display help menu\n --scan   Scan hexadecimal data\n\nExample:\n ./spectre.exe --scan 7F454C46\n");
}




//recieve arguments and display results
int main (int numargs,char *args[]){
    //arg check
    if (numargs != 3){
        help();
        return 0;
    }
    //verify usage
    else if(strcmp(args[1], "--scan") != 0){
        help();
        return 0;
    }
   //check for a -h
    for(int i=0;i<numargs;i++){
        if (strcmp(args[i], "-h") == 0){
            help();
            return 0;
         }
     }
    
    intake(args);

}