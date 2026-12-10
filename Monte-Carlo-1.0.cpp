#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{

// storage variable for heads or tails (0 or 1)
int Side;
// storage for asked number of flips
int Flips;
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
cin >> Flips;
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


