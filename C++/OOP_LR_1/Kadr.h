#pragma once


#include <string>
using namespace std;


// klas Kadr - zberihaye informatsiyu pro pratsivnyka
class Kadr {
private:
	string imya; // imya pratsivnyka
	int tsekh; // nomer tsekhu
	int rozriad; // rozryad


public:
	Kadr();
	Kadr(const string& imya_, int tsekh_, int rozriad_);
	Kadr(const Kadr& other); // konstruktor kopiyuvannya
	~Kadr(); // destruktor


	// getery
	const string& getImya() const;
	int getTsekh() const;
	int getRozriad() const;


	// setery
	void setImya(const string& imya_);
	void setTsekh(int tsekh_);
	void setRozriad(int rozriad_);


	// vyvid u potik
	void print() const;
};