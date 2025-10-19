#include <iostream>

int main(){
    int a;
    int b;
    int c;
    const char* result;


    std::cout << "Enter side A: ";
    std::cin >> a;
    std::cout << "Enter side B: ";
    std::cin >> b;
    std::cout << "Enter side C: ";
    std::cin >> c;

    if (a<b+c && b<a+c && c<a+b){
        result="valid";
    }
    else{
        result="invalid";
    }

    std::cout << "Side a is "<<a<<", Side b is "<<b<<", Side c is "<<c<<". The triangle is "<<result<<std::endl;


}