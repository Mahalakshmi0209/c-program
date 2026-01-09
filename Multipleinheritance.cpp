#include<iostream>
using namespace std;
class father{
    public:
    string carname="bmw";
};
class mother{
    public:
    string carname="audi";
};
class son:public father,public mother{
};
int main()
{
    father f;
    cout<<f.carname<<endl;
    mother m;
    cout<<m.carname<<endl;
    son s;
    cout<<s.mother::carname<<endl;
}