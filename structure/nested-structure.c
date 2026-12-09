#include <stdio.h>
#include <string.h>
struct Address{
    char city[20];
    char state[20];
    int pincode;
};

struct Medical{
    char disease[50];
    int fees;
};

struct Patientinfo
{
    int id;
    char name[20];
    struct Address A1;
    struct Medical M1;
};


int main (){
    struct Patientinfo P1;
    P1.id=101;
  strcpy(P1.name,"Rahul");
  strcpy(P1.A1.city,"Banur");
    strcpy(P1.A1.state,"Punjab");
    P1.A1.pincode=140601;
    strcpy(P1.M1.disease,"Fever");
    P1.M1.fees=500;
    printf("%d %s %s %s %d %s %d",P1.id,P1.name,P1.A1.city,P1.A1.state,P1.A1.pincode,P1.M1.disease,P1.M1.fees);
}