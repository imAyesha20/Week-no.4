#include<iostream>
using namespace std;
main()
{
    cout<<"Enter car's speed in km/h:";
    int speed;
    cin>>speed;
    if(speed>100){
     cout<<"You will be challaned";
    }else{
    cout<<"Perfect! You are doing good."<<endl;
    }
}
