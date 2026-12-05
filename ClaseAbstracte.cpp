/*

1. Animal
Creează clasa abstractă Animal, cu metoda virtuală pură scoateSunet(). Creează clasele Caine (afișează „Ham!”) și Pisica (afișează „Miau!”), 
care o moștenesc. În main, pune un câine și o pisică într-un vector de pointeri Animal* și apelează scoateSunet() pentru fiecare.

#include <iostream>
using namespace std;

class Animal {
public:
	virtual void scoateSunet() = 0;
	virtual ~Animal() {
	}
};

class Caine : public Animal {
public:
	void scoateSunet() override {
		cout << "Ham!" << endl;
	}
};

class Pisica : public Animal {
public:
	void scoateSunet() override {
		cout << "Miau!" << endl;
	}
};

int main() {
	Caine c;
	Pisica p;

	Animal* animale[2] = { &c, &p };
	for (int i = 0; i < 2; i++) {
		animale[i]->scoateSunet();
	}

	return 0;
}


*/


/*

Forma

Creează clasa abstractă Forma, cu metoda virtuală pură float arie(). Creează Dreptunghi (lungime, lățime) și Cerc 
(rază, aria = 3.14 * raza * raza). În main, creează cu new un vector de 3 pointeri Forma* (două dreptunghiuri și un cerc), 
afișează aria fiecăreia și șterge obiectele cu delete.


#include <iostream>
using namespace std;

class Forma {
public:
	virtual float arie() = 0;
	virtual ~Forma() {
	}
};

class Dreptunghi : public Forma {
private:
	float lungime;
	float latime;
public:
	Dreptunghi(float lungime, float latime) {
		this->lungime = lungime;
		this->latime = latime;
	}

	float arie() override {
		return this->lungime * this->latime;
	}
};

class Cerc : public Forma {
private:
	float raza;
public:
	Cerc(float raza) {
		this->raza = raza;
	}

	float arie() override {
		return 3.14f * this->raza * this->raza;
	}
};

int main() {
	Forma* forme[3];
	forme[0] = new Dreptunghi(4, 5);
	forme[1] = new Cerc(2);
	forme[2] = new Dreptunghi(3, 3);

	for (int i = 0; i < 3; i++) {
		cout << "Forma " << i + 1 << ": aria = " << forme[i]->arie() << endl;
	}

	for (int i = 0; i < 3; i++) {
		delete forme[i];
	}

	return 0;
}

*/


/*

3. Angajat

Creează clasa abstractă Angajat, cu atributul nume, un constructor, getterul getNume() și metoda virtuală pură float salariu(). 
Creează Programator (are un salariuFix, iar salariul e acesta) și Vanzator (are vanzari și comision în procente, iar 
salariul e 1500 + vanzari * comision / 100). În main, pune 3 angajați într-un vector de pointeri Angajat*, afișează salariul fiecăruia și totalul.


#include <iostream>
#include <string>
using namespace std;

class Angajat {
protected:
	string nume;
public:
	Angajat(string nume) {
		this->nume = nume;
	}

	string getNume() {
		return this->nume;
	}

	virtual float salariu() = 0;

	virtual ~Angajat() {
	}
};

class Programator : public Angajat {
private:
	float salariuFix;
public:
	Programator(string nume, float salariuFix) : Angajat(nume) {
		this->salariuFix = salariuFix;
	}

	float salariu() override {
		return this->salariuFix;
	}
};

class Vanzator : public Angajat {
private:
	float vanzari;
	float comision;
public:
	Vanzator(string nume, float vanzari, float comision) : Angajat(nume) {
		this->vanzari = vanzari;
		this->comision = comision;
	}

	float salariu() override {
		return 1500 + this->vanzari * this->comision / 100;
	}
};

int main() {
	Angajat* echipa[3];
	echipa[0] = new Programator("Ana", 6000);
	echipa[1] = new Vanzator("Mihai", 20000, 5);
	echipa[2] = new Programator("Elena", 7500);

	float total = 0;
	for (int i = 0; i < 3; i++) {
		cout << echipa[i]->getNume() << ": " << echipa[i]->salariu() << " lei" << endl;
		total += echipa[i]->salariu();
	}
	cout << "Total salarii: " << total << " lei" << endl;

	for (int i = 0; i < 3; i++) {
		delete echipa[i];
	}

	return 0;
}


*/


/*

4. Instrument: clasă abstractă cu atribute și metode obișnuite

Creează clasa abstractă Instrument, cu atributul nume, un constructor, o metodă obișnuită afiseazaNume() și metoda virtuală pură canta(). 
Creează Chitara (are nrCorzi) și Pian (are nrTaste), care implementează canta() afișând un mesaj cu numărul lor. În main, parcurge un 
vector de pointeri Instrument* și apelează ambele metode.


#include <iostream>
#include <string>
using namespace std;

class Instrument {
protected:
	string nume;
public:
	Instrument(string nume) {
		this->nume = nume;
	}

	void afiseazaNume() {
		cout << "Instrument: " << this->nume << endl;
	}

	virtual void canta() = 0;

	virtual ~Instrument() {
	}
};

class Chitara : public Instrument {
private:
	int nrCorzi;
public:
	Chitara(string nume, int nrCorzi) : Instrument(nume) {
		this->nrCorzi = nrCorzi;
	}

	void canta() override {
		cout << "Chitara cu " << this->nrCorzi << " corzi suna: striiing!" << endl;
	}
};

class Pian : public Instrument {
private:
	int nrTaste;
public:
	Pian(string nume, int nrTaste) : Instrument(nume) {
		this->nrTaste = nrTaste;
	}

	void canta() override {
		cout << "Pianul cu " << this->nrTaste << " taste suna: pling!" << endl;
	}
};

int main() {
	Chitara c("Chitara acustica", 6);
	Pian p("Pian de concert", 88);

	Instrument* instrumente[2] = { &c, &p };
	for (int i = 0; i < 2; i++) {
		instrumente[i]->afiseazaNume();
		instrumente[i]->canta();
	}

	return 0;
}


*/


/*

5. Cont: destructor virtual

Creează clasa abstractă Cont, cu atributul sold, getterul getSold() și metoda virtuală pură float comisionLunar(). 
Creează ContCurent (comision fix de 5 lei) și ContEconomii (comision de 1% din sold). Pune un mesaj în fiecare destructor 
(~Cont, ~ContCurent, ~ContEconomii). În main, creează cu new două conturi într-un vector de pointeri Cont*, 
afișează comisioanele și șterge-le, observând în ce ordine se apelează destructorii.


#include <iostream>
using namespace std;

class Cont {
protected:
	float sold;
public:
	Cont(float sold) {
		this->sold = sold;
	}

	float getSold() {
		return this->sold;
	}

	virtual float comisionLunar() = 0;

	virtual ~Cont() {
		cout << "~Cont" << endl;
	}
};

class ContCurent : public Cont {
public:
	ContCurent(float sold) : Cont(sold) {
	}

	float comisionLunar() override {
		return 5;
	}

	~ContCurent() {
		cout << "~ContCurent" << endl;
	}
};

class ContEconomii : public Cont {
public:
	ContEconomii(float sold) : Cont(sold) {
	}

	float comisionLunar() override {
		return this->sold * 0.01f;
	}

	~ContEconomii() {
		cout << "~ContEconomii" << endl;
	}
};

int main() {
	Cont* conturi[2];
	conturi[0] = new ContCurent(1000);
	conturi[1] = new ContEconomii(8000);

	for (int i = 0; i < 2; i++) {
		cout << "Sold " << conturi[i]->getSold() << " lei, comision lunar: "
			<< conturi[i]->comisionLunar() << " lei" << endl;
	}

	for (int i = 0; i < 2; i++) {
		delete conturi[i];
	}

	return 0;
}

*/


/*

6. IAfisabil: o „interfață”

Creează o clasă IAfisabil, în care toate metodele sunt virtuale pure: doar afiseaza(). 
Creează Carte (cu titlu) și Film (cu titlu și durată), care o moștenesc, deși nu au nicio 
legătură între ele. Scrie o funcție afiseazaTot(IAfisabil* v[], int n), care afișează toate elementele. 
În main, pune într-un vector două cărți și un film și apelează funcția.


#include <iostream>
#include <string>
using namespace std;

class IAfisabil {
public:
	virtual void afiseaza() = 0;
	virtual ~IAfisabil() {
	}
};

class Carte : public IAfisabil {
private:
	string titlu;
public:
	Carte(string titlu) {
		this->titlu = titlu;
	}

	void afiseaza() override {
		cout << "Carte: " << this->titlu << endl;
	}
};

class Film : public IAfisabil {
private:
	string titlu;
	int durata;
public:
	Film(string titlu, int durata) {
		this->titlu = titlu;
		this->durata = durata;
	}

	void afiseaza() override {
		cout << "Film: " << this->titlu << " (" << this->durata << " min)" << endl;
	}
};

void afiseazaTot(IAfisabil* v[], int n) {
	for (int i = 0; i < n; i++) {
		v[i]->afiseaza();
	}
}

int main() {
	Carte c1("Ion");
	Film f1("Dune", 155);
	Carte c2("Enigma Otiliei");

	IAfisabil* lista[3] = { &c1, &f1, &c2 };
	afiseazaTot(lista, 3);

	return 0;
}

*/



/*

7. Produs: clasă abstractă cu getteri și setteri

Creează clasa abstractă Produs, cu atributele nume și pret, getteri, un setter pentru preț (trebuie să fie pozitiv) și 
metoda virtuală pură float pretFinal(). Creează ProdusAlimentar (preț final = preț + 9% TVA) și ProdusElectronic 
(preț final = preț + 19% TVA). În main, afișează prețul cu și fără TVA pentru fiecare, apoi mărește prețul unui 
produs prin setter și testează o valoare invalidă.


#include <iostream>
#include <string>
using namespace std;

class Produs {
protected:
	string nume;
	float pret;
public:
	Produs(string nume, float pret) {
		this->nume = nume;
		this->pret = pret;
	}

	string getNume() {
		return this->nume;
	}

	float getPret() {
		return this->pret;
	}

	void setPret(float pretNou) {
		if (pretNou > 0) {
			this->pret = pretNou;
		}
		else {
			throw exception();
		}
	}

	virtual float pretFinal() = 0;

	virtual ~Produs() {
	}
};

class ProdusAlimentar : public Produs {
public:
	ProdusAlimentar(string nume, float pret) : Produs(nume, pret) {
	}

	float pretFinal() override {
		return this->pret * 1.09f;
	}
};

class ProdusElectronic : public Produs {
public:
	ProdusElectronic(string nume, float pret) : Produs(nume, pret) {
	}

	float pretFinal() override {
		return this->pret * 1.19f;
	}
};

int main() {
	ProdusAlimentar p1("Paine", 5);
	ProdusElectronic p2("Casti", 100);

	Produs* produse[2] = { &p1, &p2 };
	for (int i = 0; i < 2; i++) {
		cout << produse[i]->getNume() << ": " << produse[i]->getPret()
			<< " lei fara TVA, " << produse[i]->pretFinal() << " lei cu TVA" << endl;
	}

	p2.setPret(120);
	cout << "Dupa marire: " << p2.pretFinal() << " lei cu TVA" << endl;

	try {
		p2.setPret(-5);
	}
	catch (...) {
		cout << "Pret invalid!" << endl;
	}

	return 0;
}

*/

