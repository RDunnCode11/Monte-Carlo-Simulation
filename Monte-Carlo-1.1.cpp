#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <vector>
#include <algorithm>
#include <stdexcept>

using namespace std;

int main()
{

// storage variable for heads or tails (0 or 1)
int Side;
// storage for asked number of flips
int Flips;
string Input;
// count total heads
int Heads = 0;
// count total tails
int Tails = 0;
// outer storage of all total flips
double Coin = 0;
// for percentage calculation
double Percent;

srand(time(0));


cout << "How many flips?:" << endl;
cin >> Input;
Input.erase(remove(Input.begin(), Input.end(), ','), Input.end());
try {
    size_t pos;
    Flips = stoi(Input, &pos);
    if (Flips <= 0 || pos != Input.length()) {
        cerr << "Invalid input. Please enter a positive number of flips.";
        return 1; // exit the program with an error code
    }
} catch (const invalid_argument& e) {
    cerr << "Invalid input. Please enter a valid number of flips.";
    return 1; // exit the program with an error code
}
// runs for each inputted number of flips
for (int Rounds = 1; Rounds <= Flips; Rounds++) 
   {
   cout << Rounds << endl;
   // generates number 0 or 1; 0 being tails, 1 being heads.
   Side = rand() % 2;
   Coin += Side;
   if (Side != 0) 
      {
      Heads += Side;
      } 
   }

// percentage calculations
Percent = (Coin / Flips);
Tails = Flips - Heads;
cout << "Total Amount of Heads: " << Heads << endl;
cout << "Total Amount of Tails: " << (Tails) << endl;
cout << "Total Percentage of Heads:" << endl;
cout << (Percent * 100) << "%" << endl;
cout << "Total Percentage of Tails:" << endl;
cout << ((double)Tails / Flips * 100) << "%" << endl;

}


