#include<iostream>
using namespace std;
class atm{
    private:
    string username;
    int card_no;
    int pin_no;
    public:
    atm(string username,int cardno,int pinno){
        this->username=username;
        this->card_no=cardno;
        this->pin_no=pinno;
        cout<<username<<endl;
        cout<<cardno<<endl;
        cout<<pinno<<endl;
    }
};
int main(){



    atm("maha",273059,2730);
}

