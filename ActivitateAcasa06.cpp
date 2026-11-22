/*
Creează clasa Angajat cu atributele nume, salariuBaza și vechime (în ani), având constructor fără parametri și constructor cu parametri. 
Salariul total al unui angajat este salariuBaza + vechime * 50. Supraîncarcă operatorii < (compară angajații după salariul total), 
+= (mărește salariul de bază), << (afișare) și >> (citire).

Creează clasa Manager, care moștenește Angajat și are în plus nrSubordonati și bonusPerSubordonat. 
Salariul total al unui manager este salariul total de angajat plus nrSubordonati * bonusPerSubordonat. 
Pentru Manager, supraîncarcă și operatorul ++ (adaugă un subordonat).

În main, creează angajați și manageri, testează operatorii și memorează într-un vector de pointeri Angajat* atât angajați, cât și manageri. 
Parcurge vectorul, afișează fiecare obiect și calculează suma salariilor totale.
*/

/*
#include <iostream>
#include <string>
using namespace std;

class Angajat {
protected:
	string nume;
	float salariuBaza;
	int vechime;
public:
	Angajat() {
		this->nume = "necunoscut";
		this->salariuBaza = 0;
		this->vechime = 0;
	}

	Angajat(string nume, float salariuBaza, int vechime) {
		this->nume = nume;
		this->salariuBaza = salariuBaza;
		this->vechime = vechime;
	}

	virtual float salariuTotal() const {
		return this->salariuBaza + this->vechime * 50;
	}

	virtual void afisare(ostream& out) const {
		out << this->nume << " - salariu baza: " << this->salariuBaza
			<< " lei, vechime: " << this->vechime
			<< " ani, salariu total: " << this->salariuTotal() << " lei";
	}

	bool operator<(const Angajat& a) const {
		return this->salariuTotal() < a.salariuTotal();
	}

	void operator+=(float marire) {
		this->salariuBaza += marire;
	}

	friend ostream& operator<<(ostream& out, const Angajat& a) {
		a.afisare(out);
		return out;
	}

	friend istream& operator>>(istream& in, Angajat& a) {
		cout << "Nume: ";
		in >> a.nume;
		cout << "Salariu baza: ";
		in >> a.salariuBaza;
		cout << "Vechime: ";
		in >> a.vechime;
		return in;
	}

	virtual ~Angajat() {
	}
};

class Manager : public Angajat {
private:
	int nrSubordonati;
	float bonusPerSubordonat;
public:
	Manager() : Angajat() {
		this->nrSubordonati = 0;
		this->bonusPerSubordonat = 0;
	}

	Manager(string nume, float salariuBaza, int vechime, int nrSubordonati, float bonusPerSubordonat)
		: Angajat(nume, salariuBaza, vechime) {
		this->nrSubordonati = nrSubordonati;
		this->bonusPerSubordonat = bonusPerSubordonat;
	}

	float salariuTotal() const override {
		return Angajat::salariuTotal() + this->nrSubordonati * this->bonusPerSubordonat;
	}

	void afisare(ostream& out) const override {
		Angajat::afisare(out);
		out << ", subordonati: " << this->nrSubordonati
			<< ", bonus/subordonat: " << this->bonusPerSubordonat << " lei";
	}

	Manager& operator++() {
		this->nrSubordonati++;
		return *this;
	}
};

int main() {
	Angajat a1("Ana", 3000, 4);
	Angajat a2("Mihai", 3500, 10);
	Manager m1("Elena", 5000, 8, 5, 200);

	cout << a1 << endl;
	cout << a2 << endl;
	cout << m1 << endl;

	if (a1 < a2) {
		cout << "Ana are salariul total mai mic decat Mihai" << endl;
	}
	if (a2 < m1) {
		cout << "Mihai are salariul total mai mic decat Elena" << endl;
	}

	a1 += 250;
	cout << "Dupa marire: " << a1 << endl;

	++m1;
	cout << "Dupa un subordonat nou: " << m1 << endl;

	Angajat* echipa[3];
	echipa[0] = new Angajat("Radu", 2800, 2);
	echipa[1] = new Manager("Ioana", 4800, 6, 3, 150);
	echipa[2] = new Angajat("Daria", 3100, 5);

	float total = 0;
	for (int i = 0; i < 3; i++) {
		cout << *echipa[i] << endl;
		total += echipa[i]->salariuTotal();
	}
	cout << "Total salarii echipa: " << total << " lei" << endl;

	for (int i = 0; i < 3; i++) {
		delete echipa[i];
	}

	Angajat nou;
	cin >> nou;
	cout << nou << endl;
	return 0;
}
*/