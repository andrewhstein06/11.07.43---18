//Andrew Stein
//5/22/2023
//The purpose of this program is to find the fat percentage of a food with a certain number of calories using void functions

#include <iostream>
#include <iomanip>
using namespace std;

void findFatPecentage(double& fatPercent, int totalCals, int fatCals);
void findFatCals(int& fatCals, int fatGrams);

int main()
{
    //declare variables
    int totalCals = 0;
    int fatCals = 0;
    int fatGrams = 0;
    double fatPercent = 0.0;


    
    //enter input items
    cout << "Total calories: ";
    cin >> totalCals;
    cout << "Grams of fat: ";
    cin >> fatGrams;

    //determine if the data is valid
    if (totalCals >= 0 && fatGrams >= 0)
    {
        //calculate and display the output
        
        findFatCals(fatCals, fatGrams);
        findFatPecentage(fatPercent, totalCals, fatCals);
        
        cout << "Fat Calories: " << fatCals << endl;
        cout << fixed << setprecision(0);
        cout << "Fat percentage: " << fatPercent << "%" << endl;
    }
    else
        cout << "Input Error" << endl;
    //end if

    system("pause");
    return 0;
}// end of main function


void findFatPecentage(double& fatPercent, int totalCals, int fatCals) {
    fatPercent = (static_cast <double>(fatCals) / static_cast <double>(totalCals)) * 100.0;
}

void findFatCals(int& fatCals, int fatGrams) {
    fatCals = fatGrams * 9;
}