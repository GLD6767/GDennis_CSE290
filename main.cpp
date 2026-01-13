#include <iostream>
using namespace std;


int main(void) {
    int my_array[6] = {9,8,9,10,11,7};
    int max = 0;
    for (int i =0; i< 7 ;i++){
    	if (my_array[i] > max){
    		max = my_array[i];

    	}
    }cout << "The largest number is: " << max;

}



































