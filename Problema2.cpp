/*

Creează clasa Clinica, cu atributele private: const int id, static int nrClinici, string denumire, Tip tip (enum PUBLICA = 1, PRIVATA = 2), 
int nrMedici și int* aniExperienta (anii de experiență ai fiecărui medic, vector alocat dinamic).

Cerințe:
constructor fără parametri și constructor cu parametri
constructor de copiere, destructor și operator=
getteri pentru toate atributele (tipul se returnează ca text, getAniExperienta() returnează o copie) și un getter static pentru nrClinici
setteri cu validare și excepții: setDenumire (minim 3 caractere), setTip (primește codul 1 sau 2) și setAniExperienta 
(vector nenul, dimensiune pozitivă, fiecare valoare între 0 și 50)
metoda experientaMedie()
operatorul [] (acces la anii de experiență ai unui medic, cu excepție la index invalid) și operatorul ++ (preincrementare: 
mărește cu 1 anii de experiență ai fiecărui medic)
operatorii << (afișare) și >> (citire)
o funcție în afara clasei, int experientaMaxima(Clinica& c), care aruncă excepție dacă clinica nu are medici
în main: creează clinici, afișează-le, copiază una și modifică copia (originalul trebuie să rămână neschimbat), folosește =, 
ambii operatori, setterii, metoda și funcția, cu try / catch pentru cazurile invalide


#include <iostream>
#include <string>
using namespace std;

enum Tip { PUBLICA = 1, PRIVATA = 2 };

class Clinica {
private:
	const int id;
	static int nrClinici;
	string denumire;
	Tip tip;
	int nrMedici;
	int* aniExperienta;
public:
	Clinica() :id(++nrClinici) {
		this->denumire = "Clinica generala";
		this->tip = PUBLICA;
		this->nrMedici = 0;
		this->aniExperienta = nullptr;
	}

	Clinica(int id, string denumire, Tip tip, int nrMedici, int* aniExperienta) :id(id) {
		nrClinici++;
		this->denumire = denumire;
		this->tip = tip;
		if (aniExperienta != nullptr && nrMedici > 0) {
			this->nrMedici = nrMedici;
			this->aniExperienta = new int[nrMedici];
			for (int i = 0; i < nrMedici; i++) {
				this->aniExperienta[i] = aniExperienta[i];
			}
		}
		else {
			this->nrMedici = 0;
			this->aniExperienta = nullptr;
		}
	}

	Clinica(const Clinica& c) :id(++nrClinici) {
		this->denumire = c.denumire;
		this->tip = c.tip;
		this->nrMedici = c.nrMedici;
		if (c.aniExperienta != nullptr) {
			this->aniExperienta = new int[c.nrMedici];
			for (int i = 0; i < c.nrMedici; i++) {
				this->aniExperienta[i] = c.aniExperienta[i];
			}
		}
		else {
			this->aniExperienta = nullptr;
		}
	}

	Clinica& operator=(const Clinica& c) {
		if (this == &c) {
			return *this;
		}
		this->denumire = c.denumire;
		this->tip = c.tip;
		this->nrMedici = c.nrMedici;
		if (this->aniExperienta != nullptr) {
			delete[] this->aniExperienta;
			this->aniExperienta = nullptr;
		}
		if (c.aniExperienta != nullptr) {
			this->aniExperienta = new int[c.nrMedici];
			for (int i = 0; i < c.nrMedici; i++) {
				this->aniExperienta[i] = c.aniExperienta[i];
			}
		}
		return *this;
	}

	~Clinica() {
		if (this->aniExperienta != nullptr) {
			delete[] this->aniExperienta;
		}
	}

	int getId() {
		return this->id;
	}

	string getDenumire() {
		return this->denumire;
	}

	string getTip() {
		if (this->tip == PUBLICA) {
			return "PUBLICA";
		}
		return "PRIVATA";
	}

	int getNrMedici() {
		return this->nrMedici;
	}

	int* getAniExperienta() {
		if (this->aniExperienta == nullptr) {
			return nullptr;
		}
		int* copie = new int[this->nrMedici];
		for (int i = 0; i < this->nrMedici; i++) {
			copie[i] = this->aniExperienta[i];
		}
		return copie;
	}

	static int getNrClinici() {
		return nrClinici;
	}

	void setDenumire(string denumireNoua) {
		if (denumireNoua.length() >= 3) {
			this->denumire = denumireNoua;
		}
		else {
			throw exception();
		}
	}

	void setTip(int cod) {
		if (cod == 1) {
			this->tip = PUBLICA;
		}
		else if (cod == 2) {
			this->tip = PRIVATA;
		}
		else {
			throw exception();
		}
	}

	void setAniExperienta(int* vAni, int dim) {
		if (vAni == nullptr || dim <= 0) {
			throw exception();
		}
		for (int i = 0; i < dim; i++) {
			if (vAni[i] < 0 || vAni[i] > 50) {
				throw exception();
			}
		}
		if (this->aniExperienta != nullptr) {
			delete[] this->aniExperienta;
		}
		this->nrMedici = dim;
		this->aniExperienta = new int[dim];
		for (int i = 0; i < dim; i++) {
			this->aniExperienta[i] = vAni[i];
		}
	}

	float experientaMedie() {
		if (this->nrMedici == 0) {
			return 0;
		}
		int suma = 0;
		for (int i = 0; i < this->nrMedici; i++) {
			suma += this->aniExperienta[i];
		}
		return (float)suma / this->nrMedici;
	}

	int& operator[](int index) {
		if (index >= 0 && index < this->nrMedici) {
			return this->aniExperienta[index];
		}
		else {
			throw exception();
		}
	}

	Clinica& operator++() {
		for (int i = 0; i < this->nrMedici; i++) {
			this->aniExperienta[i]++;
		}
		return *this;
	}

	friend ostream& operator<<(ostream& out, const Clinica& c) {
		out << endl << "Id: " << c.id;
		out << endl << "Denumire: " << c.denumire;
		out << endl << "Tip: ";
		if (c.tip == PUBLICA) out << "PUBLICA";
		if (c.tip == PRIVATA) out << "PRIVATA";
		out << endl << "Nr. medici: " << c.nrMedici;
		if (c.aniExperienta != nullptr) {
			out << endl << "Ani experienta: ";
			for (int i = 0; i < c.nrMedici - 1; i++) {
				out << c.aniExperienta[i] << ", ";
			}
			out << c.aniExperienta[c.nrMedici - 1];
		}
		return out;
	}

	friend istream& operator>>(istream& in, Clinica& c) {
		cout << endl << "Denumire: ";
		in >> c.denumire;
		cout << "Tip (1 = PUBLICA, 2 = PRIVATA): ";
		int cod;
		in >> cod;
		if (cod == 1) c.tip = PUBLICA;
		if (cod == 2) c.tip = PRIVATA;
		cout << "Nr. medici: ";
		in >> c.nrMedici;
		if (c.aniExperienta != nullptr) {
			delete[] c.aniExperienta;
			c.aniExperienta = nullptr;
		}
		if (c.nrMedici > 0) {
			c.aniExperienta = new int[c.nrMedici];
			for (int i = 0; i < c.nrMedici; i++) {
				cout << "aniExperienta[" << i << "]: ";
				in >> c.aniExperienta[i];
			}
		}
		return in;
	}
};

int Clinica::nrClinici = 0;

int experientaMaxima(Clinica& c) {
	if (c.getNrMedici() == 0) {
		throw exception();
	}
	int* v = c.getAniExperienta();
	int maxim = v[0];
	for (int i = 1; i < c.getNrMedici(); i++) {
		if (v[i] > maxim) {
			maxim = v[i];
		}
	}
	delete[] v;
	return maxim;
}

int main() {
	int ani[] = { 5, 12, 20 };
	Clinica c1(3, "MedLife", PRIVATA, 3, ani);
	Clinica c2;

	cout << c1;
	cout << c2;
	cout << endl << "Experienta medie c1: " << c1.experientaMedie();

	Clinica c3 = c1;
	c3[0] = 10;
	++c3;
	cout << endl << "Dupa c3[0] = 10 si ++c3:";
	cout << c3;
	cout << c1;

	c2 = c3;
	c2.setDenumire("Sanador");
	try {
		c2.setDenumire("Ab");
	}
	catch (...) {
		cout << endl << "Denumire invalida!";
	}

	c2.setTip(1);
	try {
		c2.setTip(4);
	}
	catch (...) {
		cout << endl << "Tip invalid!";
	}

	try {
		c2[10] = 3;
	}
	catch (...) {
		cout << endl << "Index invalid!";
	}

	int noi[] = { 7, 9 };
	c2.setAniExperienta(noi, 2);
	cout << c2;
	cout << endl << "Experienta maxima c2: " << experientaMaxima(c2);

	try {
		Clinica goala;
		experientaMaxima(goala);
	}
	catch (...) {
		cout << endl << "Clinica nu are medici!";
	}

	// Clinica c4;
	// cin >> c4;
	// cout << c4;

	cout << endl << "Numar clinici: " << Clinica::getNrClinici() << endl;
	return 0;
}


*/