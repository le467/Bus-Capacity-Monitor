// Bus Capacity Montior.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
using namespace std;

int main()
{
    int capacity = 0;
    int stops = 0 ;

    cout << " Enter the bus capacity: " << endl;
    cin >> capacity;
    

    cout << " Enter the number of stops: " << endl;
    cin >> stops;
    

    int people = 0;
    int maxpeople = 0;
    int violations = 0;
    int safeCount = 0;
    int longestSafe = 0;

    cout << " Enter the passenger change at each stop ( use + for boarding, - for leaving): " << endl;
    
    for (int stop = 1; stop <= stops; stop++)
    {
        int change;

        cout << " Stop " << stop << " : " << endl;
        cin >> change;

        people = people + change;
        
        if (people < 0)
        {
            people = 0;
        }

        if (people > maxpeople)
        {
            maxpeople = people;
        }

        if (people <= capacity)
        {
            safeCount++;

            if (safeCount > longestSafe)
            {
                longestSafe = safeCount;
            }
        }
        
        else
        {
            violations++;
            safeCount = 0;
        }
    }

    cout << " ==== Trip Summary ===== " << endl;
    cout << " Max Occupancy: " << maxpeople << endl;
    cout << " Number of violations: " << violations << endl;
    cout << " Longest safe streak: " << longestSafe <<  endl;



    return 0;
}


