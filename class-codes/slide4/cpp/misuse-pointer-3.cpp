#include <iostream>
using namespace std;
int main() {
    float x, y;
	int *p;

	x = 100.123;
	p = &x;
	y = *p;
    return 0;
}