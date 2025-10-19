#include <stdio.h>
#include <stdlib.h>


void getInput(int* var, char* prompt){
    char buffer[32];
    printf("%s\n", prompt);
    fgets(buffer, sizeof(buffer), stdin);
    *var = strtol(buffer, NULL, 10);

}

int main(){
    int a=0;
    int b=0;
    int c=0;
    char* result;
    getInput(&a, "Please input side a");
    getInput(&b, "Please input side b");
    getInput(&c, "Please input side c");

    if (a<b+c && b<c+a && c<a+b){
        result="valid";
    }
    else{
        result="invalid";
    }

    printf("Side a is %d, Side b is %d, Side c is %d. The triangle is %s\n",a,b,c,result);


}