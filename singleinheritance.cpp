#include<iostream>
using namespace std;
class father{
    public:
    string carname="bmw";
};
class Son:public father{
};
int main()
{
    Son s;
    cout<<s.carname<<endl;
}