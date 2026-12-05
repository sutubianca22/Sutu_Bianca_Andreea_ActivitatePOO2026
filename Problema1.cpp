/*

Creează clasa Farmacie, cu atributele private: const int id, static int nrFarmacii, string denumire, 
int nrMedicamente și float* preturi (prețul fiecărui medicament, vector alocat dinamic).

Cerințe:
constructor fără parametri și constructor cu parametri
constructor de copiere, destructor și operator=
getteri pentru toate atributele, getPreturi() returnând o copie, și un getter static pentru nrFarmacii
setteri cu validare și excepții: setDenumire (minim 3 caractere) și setPreturi (vector nenul, dimensiune pozitivă, toate prețurile pozitive)
metoda pretMediu()
operatorul += (adaugă un preț nou în vector, doar dacă e pozitiv) și operatorul < (compară farmaciile după numărul de medicamente)
operatorii << (afișare) și >> (citire)
o funcție în afara clasei, float pretMaxim(Farmacie& f), care aruncă excepție dacă farmacia nu are medicamente
în main: creează farmacii, afișează-le, copiază una și modifică copia (originalul trebuie să rămână neschimbat), folosește =, 
ambii operatori, setterii, metoda și funcția, cu try / catch pentru cazurile invalide


#include <iostream>
#include <string>
using namespace std;

class Farmacie {
private:
	const int id;
	static int nrFarmacii;
	string denumire;
	int nrMedicamente;
	float* preturi;
public:
	Farmacie() :id(++nrFarmacii) {
		this->denumire = "Farmacie generala";
		this->nrMedicamente = 0;
		this->preturi = nullptr;
	}

	Farmacie(int id, string denumire, int nrMedicamente, float* preturi) :id(id) {
		nrFarmacii++;
		this->denumire = denumire;
		if (preturi != nullptr && nrMedicamente > 0) {
			this->nrMedicamente = nrMedicamente;
			this->preturi = new float[nrMedicamente];
			for (int i = 0; i < nrMedicamente; i++) {
				this->preturi[i] = preturi[i];
			}
		}
		else {
			this->nrMedicamente = 0;
			this->preturi = nullptr;
		}
	}

	Farmacie(const Farmacie& f) :id(++nrFarmacii) {
		this->denumire = f.denumire;
		this->nrMedicamente = f.nrMedicamente;
		if (f.preturi != nullptr) {
			this->preturi = new float[f.nrMedicamente];
			for (int i = 0; i < f.nrMedicamente; i++) {
				this->preturi[i] = f.preturi[i];
			}
		}
		else {
			this->preturi = nullptr;
		}
	}

	Farmacie& operator=(const Farmacie& f) {
		if (this == &f) {
			return *this;
		}
		this->denumire = f.denumire;
		this->nrMedicamente = f.nrMedicamente;
		if (this->preturi != nullptr) {
			delete[] this->preturi;
			this->preturi = nullptr;
		}
		if (f.preturi != nullptr) {
			this->preturi = new float[f.nrMedicamente];
			for (int i = 0; i < f.nrMedicamente; i++) {
				this->preturi[i] = f.preturi[i];
			}
		}
		return *this;
	}

	~Farmacie() {
		if (this->preturi != nullptr) {
			delete[] this->preturi;
		}
	}

	int getId() {
		return this->id;
	}

	string getDenumire() {
		return this->denumire;
	}

	int getNrMedicamente() {
		return this->nrMedicamente;
	}

	float* getPreturi() {
		if (this->preturi == nullptr) {
			return nullptr;
		}
		float* copie = new float[this->nrMedicamente];
		for (int i = 0; i < this->nrMedicamente; i++) {
			copie[i] = this->preturi[i];
		}
		return copie;
	}

	static int getNrFarmacii() {
		return nrFarmacii;
	}

	void setDenumire(string denumireNoua) {
		if (denumireNoua.length() >= 3) {
			this->denumire = denumireNoua;
		}
		else {
			throw exception();
		}
	}

	void setPreturi(float* vPreturi, int dim) {
		if (vPreturi == nullptr || dim <= 0) {
			throw exception();
		}
		for (int i = 0; i < dim; i++) {
			if (vPreturi[i] <= 0) {
				throw exception();
			}
		}
		if (this->preturi != nullptr) {
			delete[] this->preturi;
		}
		this->nrMedicamente = dim;
		this->preturi = new float[dim];
		for (int i = 0; i < dim; i++) {
			this->preturi[i] = vPreturi[i];
		}
	}

	float pretMediu() {
		if (this->nrMedicamente == 0) {
			return 0;
		}
		float suma = 0;
		for (int i = 0; i < this->nrMedicamente; i++) {
			suma += this->preturi[i];
		}
		return suma / this->nrMedicamente;
	}

	void operator+=(float pretNou) {
		if (pretNou <= 0) {
			throw exception();
		}
		float* vNou = new float[this->nrMedicamente + 1];
		for (int i = 0; i < this->nrMedicamente; i++) {
			vNou[i] = this->preturi[i];
		}
		vNou[this->nrMedicamente] = pretNou;
		if (this->preturi != nullptr) {
			delete[] this->preturi;
		}
		this->preturi = vNou;
		this->nrMedicamente++;
	}

	bool operator<(const Farmacie& f) const {
		return this->nrMedicamente < f.nrMedicamente;
	}

	friend ostream& operator<<(ostream& out, const Farmacie& f) {
		out << endl << "Id: " << f.id;
		out << endl << "Denumire: " << f.denumire;
		out << endl << "Nr. medicamente: " << f.nrMedicamente;
		if (f.preturi != nullptr) {
			out << endl << "Preturi: ";
			for (int i = 0; i < f.nrMedicamente - 1; i++) {
				out << f.preturi[i] << " lei, ";
			}
			out << f.preturi[f.nrMedicamente - 1] << " lei.";
		}
		return out;
	}

	friend istream& operator>>(istream& in, Farmacie& f) {
		cout << endl << "Denumire: ";
		in >> f.denumire;
		cout << "Nr. medicamente: ";
		in >> f.nrMedicamente;
		if (f.preturi != nullptr) {
			delete[] f.preturi;
			f.preturi = nullptr;
		}
		if (f.nrMedicamente > 0) {
			f.preturi = new float[f.nrMedicamente];
			for (int i = 0; i < f.nrMedicamente; i++) {
				cout << "preturi[" << i << "]: ";
				in >> f.preturi[i];
			}
		}
		return in;
	}
};

int Farmacie::nrFarmacii = 0;

float pretMaxim(Farmacie& f) {
	if (f.getNrMedicamente() == 0) {
		throw exception();
	}
	float* v = f.getPreturi();
	float maxim = v[0];
	for (int i = 1; i < f.getNrMedicamente(); i++) {
		if (v[i] > maxim) {
			maxim = v[i];
		}
	}
	delete[] v;
	return maxim;
}

int main() {
	float preturi[] = { 12.5f, 8, 30 };
	Farmacie f1(5, "Catena", 3, preturi);
	Farmacie f2;

	cout << f1;
	cout << f2;
	cout << endl << "Pret mediu f1: " << f1.pretMediu();

	Farmacie f3 = f1;
	f3 += 45;
	cout << endl << "Dupa f3 += 45:";
	cout << f3;
	cout << f1;

	f2 = f3;
	if (f1 < f2) {
		cout << endl << "f1 are mai putine medicamente decat f2";
	}

	f2.setDenumire("Dona");
	try {
		f2.setDenumire("A");
	}
	catch (...) {
		cout << endl << "Denumire invalida!";
	}

	float noi[] = { 10, 20 };
	f2.setPreturi(noi, 2);
	cout << f2;
	cout << endl << "Pret maxim f2: " << pretMaxim(f2);

	try {
		Farmacie gol;
		pretMaxim(gol);
	}
	catch (...) {
		cout << endl << "Farmacia nu are medicamente!";
	}

	// Farmacie f4;
	// cin >> f4;
	// cout << f4;

	cout << endl << "Numar farmacii: " << Farmacie::getNrFarmacii() << endl;
	return 0;
}


*/