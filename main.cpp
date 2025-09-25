#include <iostream>
#include "BrazoRobotico.h"
using namespace std;

int main() {
	BrazoRobotico brazo(0, 0, 0, false);
	
	cout << "Posición inicial: (" 
	     << brazo.getX() << ", "
	     << brazo.getY() << ", "
	     << brazo.getZ() << ")" << endl;


	brazo.mover(5.0, 3.0, 2.0);

	brazo.coger();
	
	brazo.soltar();

return 0;
}
