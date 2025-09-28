#include <iostream>
#include <cctype>

#include "src/raining.hpp"

using namespace std;

int main()
{

  string checkLower = "y";

  string check = "";

  string business = "";

  cout << "Welcome to the Business Sorting Program!" << endl;

  while (checkLower == "y" || checkLower == "yes")
  {

    cout << "\nPlease enter the name of a business: ";
    getline(cin >> ws, business);

    cout << addBusiness(business);

    cout << "\nAnother business? ";
    cin >> check;

    for (char &c : check)
    {
      c = tolower(char(c));
    }

    checkLower = check;
  }

  if (checkLower == "no" || checkLower == "n")
  {

    cout << "\nThank you for using the Business Sorting Program!\n";
  }
  else
  {
    cout << "\nThat is an invalid input. Thank you for using the Business Sorting Program!\n";
  }

  return 0;
}
