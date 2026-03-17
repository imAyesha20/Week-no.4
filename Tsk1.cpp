#include<iostream>
using namespace std;
main()
{
    string country;
    double ticketprice,finalprice,discount;
    cout<<"Enter country name: ";
    cin>>country;
    cout<<"Enter ticketprice:";
    cin>>ticketprice;
    if(country=="Ireland"){
        discount=0.10;
    }else{
        discount=0.05;
    }
finalprice=ticketprice-(ticketprice*discount);
cout<<"discountprice:"<<finalprice<<endl;
}