#include<iostream>
using namespace std;
main()
{
 int red,white,tulips;
 double orignalprice,discount,finalprice;
 cout<<"Enter the no. of red roses:";
 cin>>red;
 cout<<"Enter the no. of white roses:";
 cin>>white;
 cout<<"Enter the no. of tulips roses";
 cin>>tulips;
 orignalprice=(red*2.00)+(white*4.10)+(tulips*2.50);
 if(orignalprice>200){
    discount=orignalprice*0.20;
    finalprice=orignalprice-discount;
    cout<<"orignalprice:"<<orignalprice<<endl;
    cout<<"Price after discount:"<<finalprice<<endl;
 }else{
    cout<<"Totalprice"<<orignalprice<<endl;
 }

}