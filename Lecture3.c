/** 
#include <stdio.h>
void main()
{ 
    char horoscope1,horoscope2;
    printf("Enter First horoscope: ");
    scanf("%s", horoscope1);

    printf("Enter Second horoscope: ");
    scanf("%s", horoscope2);

   if (horoscope1 == horoscope2)  {
        printf("Both horoscopes match\n");
    } else {
        printf("Didn't match\n");
    }

} **/

/** 
 #include <stdio.h>
int main() {
    int age;
    
    printf("Enter your age: ");
    scanf("%d",&age);

    if (age >=18) {
        printf("The person is Eligible to vote\n");
    } else {
        printf("The person is not eligible to vote\n");
     }
} 
     **/