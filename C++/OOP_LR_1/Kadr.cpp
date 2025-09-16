#include "Kadr.h"
#include <iostream>
using namespace std;


Kadr::Kadr()
	: imya(""), tsekh(0), rozriad(0) {}


Kadr::Kadr(const string& imya_, int tsekh_, int rozriad_)
	: imya(imya_), tsekh(tsekh_), rozriad(rozriad_) {}


Kadr::Kadr(const Kadr& other)
	: imya(other.imya), tsekh(other.tsekh), rozriad(other.rozriad) {}


Kadr::~Kadr() {}


const string& Kadr::getImya() const { return imya; }
int Kadr::getTsekh() const { return tsekh; }
int Kadr::getRozriad() const { return rozriad; }


void Kadr::setImya(const string& imya_) { imya = imya_; }
void Kadr::setTsekh(int tsekh_) { tsekh = tsekh_; }
void Kadr::setRozriad(int rozriad_) { rozriad = rozriad_; }


void Kadr::print() const {
	cout << "Imya: " << imya
		<< ", Tsekh: " << tsekh
		<< ", Rozriad: " << rozriad << '\n';
}