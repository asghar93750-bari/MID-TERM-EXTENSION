#include "prob3.h"

int main()
{
    fullname name1("Mr.", "certified", 'F', "programming", "khagga");
    fullname name2(name1);
    name2.sethonour("Chaudhary");
    //cout << "Original Full Name: ";
    name1.print();
    cout << endl;
    //cout << "Copied Full Name: ";
    name2.print();
    cout << "\n";
    return 0;
}