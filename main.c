#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrom(char stringArr[]){
    
    int stringSize = strlen(stringArr),
        isPall = 0;
    for(int i = 0; i< (stringSize/2); i++)
    {
        
        if(tolower(stringArr[i])!=tolower(stringArr[stringSize-1-i]))
        {
            return 1;
        }
    }
    return 0;
}
int main(int argc, char* argv[]){
   
    if(argc>1){isPalindrom(argv[1]) == 0 ?  printf("Is a palindrom\n"): printf("is not a Palindrom\n");}

    return 0;
}
