#include<iostream>
using namespace std;
main()
{
    string figure;
    cout<<"Enter the type of the figure(circle,triangle,square,rectangle:)";
    cin >> figure;

    if (figure == "square")
    {
        double s;
        cin >> s;
        cout << s * s;
    }
    else if (figure == "rectangle")
    {
        double l, w;
        cin >> l >> w;
        cout << l * w;
    }
    else if (figure == "circle")
    {
        double r;
        const double pi = 3.14159;
        cin >> r;
        cout << pi * r * r;
    }
    else if (figure == "triangle")
    {
        double b, h;
        cin >> b >> h;
        cout << 0.5 * b * h;
    }
}
    