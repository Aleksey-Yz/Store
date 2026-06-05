#include <iostream>

#include "Smartphone.h"
#include "Laptop.h"
#include "WashingMachine.h"
#include "Refrigerator.h"
#include "SmartWatch.h"

using namespace std;

int main()
{
    Electronics* warehouse[5];

    warehouse[0] = new Smartphone("iPhone 15", 90000, 24);
    warehouse[1] = new Laptop("Lenovo", 120000, 12);
    warehouse[2] = new WashingMachine("LG", 50000, 2000);
    warehouse[3] = new Refrigerator("Samsung", 70000, 350);
    warehouse[4] = new SmartWatch("Apple Watch", 45000, 18, true);

    bool open = true;
    while (open)
    {
        cout << "Select a product: 1 - Smartphone, 2 - Laptop, 3 - WashingMachine, 4 - Refrigerator, 5 - SmartWatch, 0 - to exit" << endl;
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            warehouse[0] -> ShowInfo();
            break;
        case 2:
            warehouse[1]->ShowInfo();
            break;
        case 3:
            warehouse[2]->ShowInfo();
            break;
        case 4:
            warehouse[3]->ShowInfo();
            break;
        case 5:
            warehouse[4]->ShowInfo();
            break;
        case 0:
            open = false;
            break;
        default:
            cout << "Select a product from 1 to 5 or 0 to exit" << endl;
            break;
        }
    }
    
    for (int i = 0; i < 5; i++)
    {
        delete warehouse[i];
    }

    return 0;
}