#include <string>
#include <vector>
#include <algorithm>

using namespace std;

std::string addBusiness(std::string business)
{

   string output = "\nYour businesses are: \n\n";

   static vector<string> Businesses;

   Businesses.push_back(business);

   sort(Businesses.begin(), Businesses.end());

   for (string i : Businesses)
   {
      output += i + "\n";
   }

   return output;
}
