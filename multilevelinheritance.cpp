#include<iostream>
using namespace std;
class father{
    public:
    string carname="benz";
};
class son:public father{
};
class grandson:public father{
};
int main()
{
    father f;
    cout<<f.carname<<endl;
    grandson g;
    cout<<g.carname<<endl;
}
