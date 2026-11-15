/*
Creează clasa Carte, cu atributele titlu, pret și nrPagini, având constructor fără parametri și constructor cu parametri. 
Supraîncarcă operatorii < (compară cărțile după numărul de pagini), += (adaugă pagini), << (afișare) și >> (citire). 
În main, creează mai multe obiecte și testează fiecare operator.*/

/*
#include <iostream>
#include <string>
using namespace std;

class Carte {
private:
	string titlu;
	float pret;
	int nrPagini;
public:
	Carte(string titlu, float pret, int nrPagini) {
		this->titlu = titlu;
		this->pret = pret;
		this->nrPagini = nrPagini;
	}

	// carte1 < carte2 : compara dupa numarul de pagini
	bool operator<(const Carte& c) {
		return this->nrPagini < c.nrPagini;
	}

	// carte += 50 : adauga pagini
	void operator+=(int pagini) {
		this->nrPagini += pagini;
	}

	// carte + 5 : returneaza o carte NOUA, cu pretul marit
	Carte operator+(float adaos) {
		Carte noua = *this;
		noua.pret += adaos;
		return noua;
	}

	// cout << carte
	friend ostream& operator<<(ostream& out, const Carte& c) {
		out << c.titlu << " - " << c.pret << " lei, " << c.nrPagini << " pagini";
		return out;
	}
};

int main() {
	Carte c1("Ion", 35.5f, 300);
	Carte c2("Enigma Otiliei", 42, 450);

	cout << c1 << endl;
	cout << c2 << endl;

	if (c1 < c2) {
		cout << c1 << " are mai putine pagini decat " << c2 << endl;
	}

	c1 += 50;
	cout << "Dupa += 50: " << c1 << endl;

	Carte c3 = c1 + 10;
	cout << "c3 = c1 + 10: " << c3 << endl;
	cout << "c1 ramane:    " << c1 << endl;
	return 0;
}

*/