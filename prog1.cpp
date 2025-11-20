#include <iostream>

using namespace std;

class TimeConverter
{
public:
    int hour, minute, second, total;

    void setdata()
    {
        cout << "Enter hour :";
        cin >> hour;
        cout << "Enter minute :";
        cin >> minute;
        cout << "Enter second :";
        cin >> second;
    }

    void getdata()
    {
        hour *= 3600;
        minute *= 60;
        second = second;
        total = hour + minute + second;
        cout << "Total second are :" << total << endl;
    }
};

class TimeConverter1
{
public:
    int hour1, minute1, second1, totalsecond;

    void setdata()
    {
        cout << "Enter totalsecond :";
        cin >> totalsecond;
    }

    void getdata()
    {

        hour1 = totalsecond / 3600;
        minute1 = (totalsecond % 3600) / 60;
        second1 = totalsecond % 60;

        cout << " hh:mm:ss ==> " << hour1 << " :" << minute1 << " :" << second1 << endl;
    }
};

int main()
{
    TimeConverter t;
    TimeConverter1 t1;

    cout<<"Hour, Minute,Second To Total Seconds :"<<endl;
    t.setdata();
    t.getdata();
    cout<<endl;
    cout<<"Total Seconds To Hour, Minute,Second :"<<endl;
    t1.setdata();
    t1.getdata();

    return 0;
}