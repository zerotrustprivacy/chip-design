//This lesson was about adding/removing items to a vector

#include <iostream>
#include <vector>
  
int main() {
  
  std::vector<std::string> delivery_order;

  delivery_order.push_back("Pizza");
  delivery_order.push_back("Wings");
  delivery_order.push_back("Soda");

  std::cout << delivery_order;
