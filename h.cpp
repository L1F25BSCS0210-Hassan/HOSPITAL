#include<iostream>
using namespace std;

int main()
{
    int pID;
    int age;
    char rtype;
    int days;
    int ltest;
    int dvis;
    char hins;
    double grossbill=0;
    double roomcharges=0;
    double labcharges=0;
    double visitcharges=0;
    double insamount=0;
    double ageamount=0;
    double netbill=0;
    const int lprice=1200;
    const int dprice=1500;
    const int gen=3000;
    const int sempri=5000;
    const int pri=8000;
    const double idis=0.2;
    const double sdis=0.1;
    
    cout<<"Enter your patient ID: "<<endl;
    cin>>pID;
    cout<<"Enter patient's age: "<<endl;
    cin>>age;
    cout<<"Enter the numebr of days admitted: "<<endl;
    cin>>days;
    cout<<"Enter the Room type: (G,S or P) : \n";
    cin>>rtype;
    cout<<"Enter the number of labtests : \n";
    cin>>ltest;
    cout<<"Enter te number of doctor visits: "<<endl;
    cin>>dvis;
    cout<<"INSURANCE?? (Y/N) :\n";
    cin>>hins;
   
    
    if(rtype>='a'&&rtype<='z')
    {
        rtype=rtype-('a'-'A');
    }
    if(hins>='a'&&hins<='z')
    {
        hins=hins-('a'-'A');
    }
    
    
    if(rtype=='G')
    {
        roomcharges=gen*days;
    }
    else if(rtype=='S')
    {
        roomcharges=sempri*days;
    }
    else if(rtype=='P')
    {
        roomcharges=pri*days;
    }
    
    labcharges=ltest*lprice;
    visitcharges=dvis*dprice;
    
    grossbill=roomcharges+labcharges+visitcharges;
    
    if(age >= 60)
    {
        ageamount = grossbill * sdis;
    }
    
    if(hins=='Y')
    {
        insamount = grossbill * idis;
    }
    
    netbill=grossbill-insamount-ageamount;
    
    cout<<"============BILL SUMMARY=================\n";
    cout<<"             PATIENT ID: "<<pID<<"    "<<endl;
    cout<<"             PATIENT AGE: "<<age<<"   "<<endl;
    cout<<"             ROOM TYPE: "<<rtype<<"   "<<endl;
    cout<<"             ROOM CHARGES: "<<roomcharges<<"    "<<endl;
    cout<<"             LAB CHARGES: "<<labcharges<<"     "<<endl;
    cout<<"             VISIT CHARGES: "<<visitcharges<<"     "<<endl;
    cout<<"             GROSS BILL: "<<grossbill<<"     "<<endl;
    cout<<"             INSURANCE DISCOUNT: "<<insamount<<"     "<<endl;
    cout<<"             SENIOR CITIZEN DISCOUNT: "<<ageamount<<endl;
    cout<<"             NET BILL: "<<netbill<<endl;
    cout<<"==========================================\n";
    
    
    return 0;
}