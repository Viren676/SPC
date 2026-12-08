#include<stdio.h>
struct Address{
    char city[10];
    char state[10];
    int picode;

};
struct Studentinfo{
    int age;
    char name[20];
    struct Address a1;
    char Dob[10];
};
int main(){
    struct Studentinfo s1;
    s1.age = 20;
    strcpy(s1.name, "viren");
    strcpy(s1.a1.city, "Sirsa");
    strcpy(s1.a1.state, "Haryana");
    s1.a1.picode = 125055;
    strcpy(s1.Dob, "12-12-2000");
    printf("%d %s %s %s %d %s", s1.age, s1.name, s1.a1.city, s1.a1.state, s1.a1.picode, s1.Dob);

}