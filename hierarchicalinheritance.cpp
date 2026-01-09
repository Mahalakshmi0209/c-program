#include<iostream>
using namespace std;
class father{
    public:
    string car="audi";
};
class son:public father{
};
class grandson:public son{
};
class granddaughter:public son{
};
int main()
{
    father f;
    cout<<f.car<<endl;
    son s;
    cout<<s.car<<endl;
    granddaughter g;
    cout<<g.car<<endl;  
}