#include<iostream>
using namespace std;
class father{
    public:
    string car="bmw";
};
class mother{
    public:
    string car="benz";
};
class son:public father,public mother{
};
class grandson:public son{
};
int main(){
    son s;
    cout<<s.father::car<<endl;
    grandson m;
    cout<<m.mother::car<<endl;
}