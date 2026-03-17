#include<iostream>
using namespace std;
main()
{
    int holidays;
    int workingdays;
    int playtime;
    int norm=30000;
    cout<<"Enter no. of holidays:";
    cin>>holidays;
    workingdays=365-holidays;
    playtime=(workingdays*63)+(holidays*127);

    int difference=abs(norm-playtime);
    int hours=difference/60;
    int minutes=difference%60; 

    if(playtime>norm){
        cout<<"Tom will run away"<<endl;
        cout<<hours<<"hours and"<<minutes<<"minutes more for play"<<endl;

    }else{
        cout<<"Tom sleep well"<<endl;
        cout<<hours<<" hours and "<<minutes<<" minutes less for play "<<endl;
    }
    
}