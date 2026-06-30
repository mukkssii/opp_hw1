#include <iostream>
using namespace std;

class Drib {
private:
	double _chis;
	double _znam;
public:
	Drib(int chis, int znam) {
		_chis = chis;
		_znam = znam;
	}
	void enterDrib() {
		cout << "Enter Chiselnik: ";
		cin >> _chis;
		cout << "Enter Znamennik: ";
		cin >> _znam;
		
	}
	void Plus() {
		cout << _chis + _znam << endl;
	}
	void Minus() {
		cout << _chis - _znam << endl;
	}
	void Mult() {
		cout << _chis * _znam << endl;
	}
	void Divide() {
		cout << _chis / _znam << endl;
	}
};

int main()
{
	Drib drib{ 1, 2 };
	drib.enterDrib();
	drib.Plus();
	drib.Minus();
	drib.Mult();
	drib.Divide();









	return 0;
}