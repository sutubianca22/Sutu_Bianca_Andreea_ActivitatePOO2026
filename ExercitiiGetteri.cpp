/*
Pentru fiecare: clasa are atributele private, un constructor cu parametri, getterii ceruți, iar în main creezi obiecte și afișezi valorile doar prin getteri.

1. Telefon (nivel foarte ușor)
Atribute: string marca, float pret.
Scrie getMarca() și getPret(). În main, creează un telefon și afișează: Samsung costa 2500 lei.


#include <iostream>
#include <string>
using namespace std;

class Telefon {
private:
	string marca;
	float pret;
public:
	Telefon(string marca, float pret) {
		this->marca = marca;
		this->pret = pret;
	}

	string getMarca() {
		return this->marca;
	}

	float getPret() {
		return this->pret;
	}
};

int main() {
	Telefon t("Samsung", 2500);

	cout << t.getMarca() << " costa " << t.getPret() << " lei" << endl;

	return 0;
}

*/


/*

2. Dreptunghi
Atribute: float lungime, float latime.
Scrie getLungime() și getLatime(). În main, calculează aria și perimetrul folosind getterii (fiindcă atributele sunt private, nu le poți accesa direct).


#include <iostream>
using namespace std;

class Dreptunghi {
private:
	float lungime;
	float latime;
public:
	Dreptunghi(float lungime, float latime) {
		this->lungime = lungime;
		this->latime = latime;
	}

	float getLungime() {
		return this->lungime;
	}

	float getLatime() {
		return this->latime;
	}
};

int main() {
	Dreptunghi d(5, 3.5f);

	float arie = d.getLungime() * d.getLatime();
	float perimetru = 2 * (d.getLungime() + d.getLatime());

	cout << "Lungime: " << d.getLungime() << endl;
	cout << "Latime: " << d.getLatime() << endl;
	cout << "Aria: " << arie << endl;
	cout << "Perimetrul: " << perimetru << endl;

	return 0;
}

*/


/*

3. Student
Atribute: string nume, int varsta, float nota.
Scrie câte un getter pentru fiecare. În main, creează doi studenți și afișează numele celui cu nota mai mare, comparând cu getterii.



#include <iostream>
#include <string>
using namespace std;

class Student {
private:
	string nume;
	int varsta;
	float nota;
public:
	Student(string nume, int varsta, float nota) {
		this->nume = nume;
		this->varsta = varsta;
		this->nota = nota;
	}

	string getNume() {
		return this->nume;
	}

	int getVarsta() {
		return this->varsta;
	}

	float getNota() {
		return this->nota;
	}
};

int main() {
	Student s1("Ana", 20, 9.5f);
	Student s2("Mihai", 21, 8.75f);

	if (s1.getNota() > s2.getNota()) {
		cout << s1.getNume() << " are nota mai mare: " << s1.getNota() << endl;
	}
	else if (s2.getNota() > s1.getNota()) {
		cout << s2.getNume() << " are nota mai mare: " << s2.getNota() << endl;
	}
	else {
		cout << "Cei doi studenti au aceeasi nota" << endl;
	}

	return 0;
}


*/



/*

4. Produs: getter calculat
Atribute: string denumire, float pret, int stoc.
Scrie getDenumire(), getPret(), getStoc() și încă un getter care nu returnează direct un atribut: float getValoareStoc(), adică pret * stoc. În main, afișează valoarea stocului pentru două produse.


#include <iostream>
#include <string>
using namespace std;

class Produs {
private:
	string denumire;
	float pret;
	int stoc;
public:
	Produs(string denumire, float pret, int stoc) {
		this->denumire = denumire;
		this->pret = pret;
		this->stoc = stoc;
	}

	string getDenumire() {
		return this->denumire;
	}

	float getPret() {
		return this->pret;
	}

	int getStoc() {
		return this->stoc;
	}

	float getValoareStoc() {
		return this->pret * this->stoc;
	}
};

int main() {
	Produs p1("Caiet", 8.5f, 20);
	Produs p2("Stilou", 15, 12);

	cout << p1.getDenumire() << ": " << p1.getStoc() << " buc x " << p1.getPret()
		<< " lei = " << p1.getValoareStoc() << " lei" << endl;
	cout << p2.getDenumire() << ": " << p2.getStoc() << " buc x " << p2.getPret()
		<< " lei = " << p2.getValoareStoc() << " lei" << endl;

	return 0;
}


*/




/*


5. Cofetarie: getter pentru enum
Definește enum Zona { CENTRALA = 1, PERIFERICA = 2 }; și atributele string denumire, Zona zona.
Scrie getDenumire() și string getZona(), care returnează textul "CENTRALA" sau "PERIFERICA" (cu if), nu numărul. În main, afișează zona pentru două cofetării diferite.


#include <iostream>
#include <string>
using namespace std;

enum Zona { CENTRALA = 1, PERIFERICA = 2 };

class Cofetarie {
private:
	string denumire;
	Zona zona;
public:
	Cofetarie(string denumire, Zona zona) {
		this->denumire = denumire;
		this->zona = zona;
	}

	string getDenumire() {
		return this->denumire;
	}

	string getZona() {
		if (this->zona == CENTRALA) {
			return "CENTRALA";
		}
		else {
			return "PERIFERICA";
		}
	}
};

int main() {
	Cofetarie c1("Dulce", CENTRALA);
	Cofetarie c2("Bucurie", PERIFERICA);

	cout << c1.getDenumire() << " este in zona " << c1.getZona() << endl;
	cout << c2.getDenumire() << " este in zona " << c2.getZona() << endl;

	return 0;
}



*/



/*

6. Utilizator: const și static
Atribute: const int id, string nume și static int nrUtilizatori. Constructorul setează id cu ++nrUtilizatori (ca la Librarie).
Scrie getId(), getNume() și un getter static: static int getNrUtilizatori(), care returnează nrUtilizatori. Un getter static se apelează prin numele clasei: Utilizator::getNrUtilizatori(). În main, creează 3 utilizatori și afișează id-ul fiecăruia și numărul total.

#include <iostream>
#include <string>
using namespace std;

class Utilizator {
private:
	const int id;
	string nume;
	static int nrUtilizatori;
public:
	Utilizator(string nume) :id(++nrUtilizatori) {
		this->nume = nume;
	}

	int getId() {
		return this->id;
	}

	string getNume() {
		return this->nume;
	}

	static int getNrUtilizatori() {
		return nrUtilizatori;
	}
};

int Utilizator::nrUtilizatori = 0;

int main() {
	Utilizator u1("Ana");
	Utilizator u2("Mihai");
	Utilizator u3("Elena");

	cout << "Id " << u1.getId() << ": " << u1.getNume() << endl;
	cout << "Id " << u2.getId() << ": " << u2.getNume() << endl;
	cout << "Id " << u3.getId() << ": " << u3.getNume() << endl;

	cout << "Numar utilizatori: " << Utilizator::getNrUtilizatori() << endl;

	return 0;
}



*/




/*


7. Magazin: getter pentru vector dinamic (cel mai greu)
Atribute: string nume, int nrProduse, float* preturi.
Scrie constructorul (care copiază vectorul primit cu new), destructorul (delete[]), getNume(), getNrProduse() și float* getPreturi().
Important: getPreturi() returnează o copie a vectorului, nu pointerul intern:


#include <iostream>
#include <string>
using namespace std;

class Magazin {
private:
	string nume;
	int nrProduse;
	float* preturi;
public:
	Magazin(string nume, int nrProduse, float* preturi) {
		this->nume = nume;
		if (preturi != nullptr && nrProduse > 0) {
			this->nrProduse = nrProduse;
			this->preturi = new float[nrProduse];
			for (int i = 0; i < nrProduse; i++) {
				this->preturi[i] = preturi[i];
			}
		}
		else {
			this->nrProduse = 0;
			this->preturi = nullptr;
		}
	}

	~Magazin() {
		if (this->preturi != nullptr) {
			delete[] this->preturi;
		}
	}

	string getNume() {
		return this->nume;
	}

	int getNrProduse() {
		return this->nrProduse;
	}

	float* getPreturi() {
		if (this->preturi == nullptr) {
			return nullptr;
		}
		float* copie = new float[this->nrProduse];
		for (int i = 0; i < this->nrProduse; i++) {
			copie[i] = this->preturi[i];
		}
		return copie;
	}
};

int main() {
	float preturi[] = { 12.5f, 30, 7.25f };
	Magazin m("Papetaria", 3, preturi);

	cout << "Magazin: " << m.getNume() << endl;
	cout << "Nr. produse: " << m.getNrProduse() << endl;

	float* copiePreturi = m.getPreturi();
	cout << "Preturi: ";
	for (int i = 0; i < m.getNrProduse(); i++) {
		cout << copiePreturi[i] << " lei ";
	}
	cout << endl;

	copiePreturi[0] = 999;

	float* altaCopie = m.getPreturi();
	cout << "Primul pret din magazin dupa modificarea copiei: " << altaCopie[0] << " lei" << endl;

	delete[] copiePreturi;
	delete[] altaCopie;

	return 0;
}


*/