#include <iostream>
using namespace std;
int main() {
    int temp = 0,i, j;
	    for (i = 0; i < 10; ++i) {
			for(j = 0; j < 10; ++j) {
				temp = i * j;
				if (temp > 20)
					break; 
               		//goto label1;
			}
		}
      label1:
     cout << "temp = " << temp << endl;

    return 0;
}