#include <iostream>
#include<iomanip>
#include<algorithm>
using namespace std;
int main() {array<int, 5>  numbers = {5, 2, 8, 1, 3};
 sort(numbers.begin(), numbers.end());
  for (int i = 0; i < numbers.size(); i++){
cout << numbers[i] << " ";
}
cout <<endl;
return 0;
}