#include "chart.h"
#include <cmath>
#include <iostream>
#include <list>
#include <vector>
using namespace std;

double vecHighest(vector<int> vec)
{
  double highest = 0;
  size_t size = vec.size();
  for (int i = 0; i < size; ++i) {
    if (vec.at(i) > highest) {
      highest = vec.at(i);
    }
  }
  cout << highest << endl;
  return highest;
}