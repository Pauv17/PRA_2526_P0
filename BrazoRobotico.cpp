#include "BrazoRobotico.h"
#include <iostream>
using namespace std;

BrazoRobotico::BrazoRobotico (double x, double y, double z, bool sujetando) {
	this-> x = x;
	this-> y = y;
	this-> z = z;
	this-> sujetando = sujetando;

}
double BrazoRobotico::getX() {
	return x;
}

double BrazoRobotico::getY() {
	return y;
}

double BrazoRobotico::getZ() {
	return z;
}
 
bool BrazoRobotico::getSujetando() {
	return sujetando;

}

void BrazoRobotico::coger() {
	if (sujetando) {
		sujetando = true;
		cout << "El brazo esta sujetando el objeto" << endl;
	} else{
		cout << "El brazo noo está sujetando nada" << endl;
	}
}

void BrazoRobotico::soltar(){
	if (sujetando) {
		sujetando = false;
		cout << "El brazo ha soltado el objeto. " << endl;
	} else {
		cout << "El brazo no está sujetando nada. " << endl;
	}
}

void BrazoRobotico::mover(double nuevoX, double nuevoY, double nuevoZ) {
	x = nuevoX;
	y = nuevoY;
	z= nuevoZ;

		cout << "El brazo se ha movido a ( " << x << ", " << y << ", " << z << ")." << endl;

}
