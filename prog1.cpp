#include <iostream>

using namespace std;
class t_conveter
{

public:
    int hour, min, sec, totalsecound;

    void setsecound(int s)
    {
        totalsecound = s;
    }
    void gettime()
    {
        int h = totalsecound / 3600;
        int m = (totalsecound % 3600) / 60;
        int s = totalsecound % 60;
        cout << "HH::MM::SS =" << h << ":" << m << ":" << s;
    }
    void settime(int h, int m, int s)
    {
        hour = h;
        min = m;
        sec = s;
    }
    void getsecound()
    {
        int s = hour * 3600 + min * 60 + sec;
        cout << "total second =" << s << endl;
    }
};
int main()
{
    t_conveter time;

    int s, m, h, choice;
    cout << "\n 1 . convert secound to HH:MM:SS ";
    cout << "\n 2 . convert HH:MM:SS  to secound ";
    cout << "\n \n Enter your choice (1 or 2) :";
    cin >> choice;
    switch (choice)
    {
    case 1:
        cout << "Enter total secounds :";
        cin >> s;
        time.setsecound(s);
        time.gettime();

        break;
    case 2:
        cout << "Enter hours :";
        cin >> h;
        cout << "Enter min:";
        cin >> m;
        cout << "Enter seconds :";
        cin >> s;
        time.settime(h, m, s);
        time.getsecound();
        break;

    default:
        cout << "Invalid choice ......";
        break;
    }

    return 0;
}