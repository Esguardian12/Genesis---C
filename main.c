#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(){

    //This is my first program! :)

    /*
    This is also a comment
    */

    /*
    variable = A reusable container for a value.
               Behaves as if it were the value it contains.

    int = whole numbers (4 bytes in modern systems)
    float = single-precision decimal number (4 bytes)
    double = double-precision decimal number (8 bytes)
    char = single character (1 byte)
    char[] = array of characters (size varies)
    bool = true or false (1 byte, requires <stdbool.h>)
    */

    int age = 30;
    int year = 2026;
    int quantity = 2;
    float gpa = 2.5;
    float price = 19.99;
    float temperature = -10.1;
    double pi = 3.14159;
    double e = 2.7182818284590;
    char grade = 'A';
    char symbol = '!', currency = '$', name[] = "Esgardo Castelan", food[] = "pizza", email[] = "fake123@gmail.com";
    bool isOnline = true, isStudent = true, forSale = false;


    printf("Hello World!\n");
    printf("I like pizza!\n");

    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have ordered %d x items\n", quantity);
    printf("Your gpa is %f\n", gpa);
    printf("Your gpa is %.1f\n", gpa);
    printf("The price is $%f\n", price);
    printf("The price is $%.2f\n", price);
    printf("The temperature is %f°f\n", temperature);
    printf("The temperature is %.1f°f\n", temperature);
    printf("The value of pi is %.15lf\n", pi);
    printf("The value of pi is %.15lf\n", e);
    printf("Your grade is %c\n", grade);
    printf("Your favorite symbol is %c\n", symbol);
    printf("The currency is %c\n", currency);
    printf("Hello %s\n", name);
    printf("Your favorite food is %s\n", food);
    printf("Your email is %s\n", email);
    printf("%d\n", isOnline);
    if(isOnline){
        printf("You are ONLINE\n");
    }
    else{
        printf("You are OFFLINE\n");
    }

    if(isStudent){
        printf("You are a student\n");
    }
    else{
        printf("You are not a student\n");
    }

    if(forSale){
        printf("That item is for sale\n");
    }
    else{
        printf("That item is NOT for sale\n");
    }



    /*
    Format Specifier = Special tokens that begin with a % symbol
                    followed by a character that specifies the data type
                    and optional modifiers (width, precision, flags).
                    They control how data is displayed or interpreted.
    */

    int age1 = 25;
    float price1 = 19.99;
    double pi1 = 3.1415926535;
    char currency1 = '$';
    char name1[] = "Bro Code";

    printf("%d\n", age1);
    printf("%f\n", price);
    printf("%f\n", pi1);
    printf("%lf\n", pi1);  //%lf is for scanf for output & input.
    printf("%c\n", currency1);
    printf("%s\n", name1);

    //width
    int num1 = 1;
    int num2 = 10;
    int num3 = 100;
    int num4 = -1000;

    printf("%3d\n", num1);
    printf("%3d\n", num2);
    printf("%3d\n", num3);

    printf("%4d\n", num1);
    printf("%4d\n", num2);
    printf("%4d\n", num3);

    printf("%-4d\n", num1);
    printf("%-4d\n", num2);
    printf("%-4d\n", num3);
    printf("\n");

    printf("%04d\n", num1);
    printf("%04d\n", num2);
    printf("%04d\n", num3);
    printf("\n");

    printf("%+d\n", num1);
    printf("%+d\n", num2);
    printf("%+d\n", num3);
    printf("%+d\n", num4);
    printf("\n");


    //precision
    float price2 = 20.99;
    float price3 = 1.50;
    float price4 = -100.00;

    printf("%f\n", price2);
    printf("%f\n", price3);
    printf("%f\n", price4);
    printf("\n");

    printf("%.2f\n", price2);
    printf("%.2f\n", price3);
    printf("%.2f\n", price4);
    printf("\n");

    printf("%.1f\n", price2);
    printf("%.1f\n", price3);
    printf("%.1f\n", price4);
    printf("\n");

    //width precision flags
    printf("%+7.2f\n", price2);
    printf("%+7.2f\n", price3);
    printf("%+7.2f\n", price4);
    printf("\n");


    //arithmetic operators = + - * / % ++ --
    int w = 10;
    int x = 2;
    int y = 3;
    int z = 0;
    float a = 0;
    float b = 3;

    //z = x + y;
    //z = x - y;
    //z = x * y;
    //z = x / y;
    a = x / b;
    z = w % y;  //the modules operator is used for the remainder, what ever is not divided evenly.

    printf("%d\n", z);
    printf("%f\n", a);
    printf("\n");


    x++;
    y--;
    printf("%d\n", x);
    printf("%d\n", y);

    x = x + 2;
    y += 2;    //This is a shortcut

    z -= 3;
    a *= 3;
    b /= 3;

    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);
    printf("%f\n", a);
    printf("%d\n", w);
    printf("\n");


    //user input
    printf("Hello\n");

    int age2 = 0;
    float gpa2 = 0.0f;
    char grade2 = '\0';
    char name2[30] = " ";
    char name3[50] = " ";
    
    printf("Enter your age: ");
    scanf("%d", &age2);

    printf("Enter your gpa: ");
    scanf("%f", &gpa2);

    printf("Enter your grade: ");
    scanf(" %c", &grade2);

    printf("Enter your first name: ");
    scanf(" %s", &name2);

    getchar();
    printf("Enter your full name: ");
    fgets(name3, sizeof(name), stdin);
    name3[strlen(name) - 1] = '\0';
    


    printf("%d\n", age2);
    printf("%f\n", gpa2);
    printf("%c\n", grade2);
    printf(" %s\n", name2);
    printf(" %s\n", name3);



    return 0;
}

