#pragma once
//3.КАДРИ
ім'я – char*
номер цеху - int
розряд - int


#include <string>
using namespace std;


class Kadr {
private:
	string imya; 
	int tsekh;
	int rozriad; 


public:
	Kadr();
	Kadr(const string& imya_, int tsekh_, int rozriad_);
	Kadr(const Kadr& other); 
	~Kadr(); 


	
	const string& getImya() const;
	int getTsekh() const;
	int getRozriad() const;


	
	void setImya(const string& imya_);
	void setTsekh(int tsekh_);
	void setRozriad(int rozriad_);


	
	void print() const;
};