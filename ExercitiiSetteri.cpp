/*
1. Fruct

Creează clasa Fruct, cu atributele nume și pret. Scrie constructor, getteri și setteri, fără validare. 
În main, afișează fructul, schimbă-i numele și prețul prin setteri și afișează-l din nou.

cpp
#include <iostream>
#include <string>
using namespace std;

class Fruct {
private:
	string nume;
	float pret;
public:
	Fruct(string nume, float pret) {
		this->nume = nume;
		this->pret = pret;
	}

	string getNume() {
		return this->nume;
	}

	float getPret() {
		return this->pret;
	}

	void setNume(string numeNou) {
		this->nume = numeNou;
	}

	void setPret(float pretNou) {
		this->pret = pretNou;
	}
};

int main() {
	Fruct f("Mar", 4.5f);
	cout << f.getNume() << " costa " << f.getPret() << " lei" << endl;

	f.setNume("Para");
	f.setPret(6);
	cout << f.getNume() << " costa " << f.getPret() << " lei" << endl;

	return 0;
}
*/

/*

2. Cerc

Creează clasa Cerc, cu atributul raza. Scrie constructor, getter și setter (raza trebuie să fie mai mare ca 0, 
altfel excepție). În main, calculează aria cercului (3.14 * raza * raza) folosind getterul, schimbă raza și testează o rază invalidă.

cpp
#include <iostream>
using namespace std;

class Cerc {
private:
	float raza;
public:
	Cerc(float raza) {
		this->raza = raza;
	}

	float getRaza() {
		return this->raza;
	}

	void setRaza(float razaNoua) {
		if (razaNoua > 0) {
			this->raza = razaNoua;
		}
		else {
			throw exception();
		}
	}
};

int main() {
	Cerc c(2);
	cout << "Raza: " << c.getRaza() << ", aria: " << 3.14f * c.getRaza() * c.getRaza() << endl;

	c.setRaza(5);
	cout << "Raza: " << c.getRaza() << ", aria: " << 3.14f * c.getRaza() * c.getRaza() << endl;

	try {
		c.setRaza(-1);
	}
	catch (...) {
		cout << "Raza invalida!" << endl;
	}

	cout << "Raza ramane: " << c.getRaza() << endl;

	return 0;
}

*/


/*

3. Elev

Creează clasa Elev, cu atributele nume și nota. Scrie constructor, getteri și un singur setter, setNota, 
care acceptă doar note între 1 și 10. În main, schimbă nota și testează una invalidă.

cpp
#include <iostream>
#include <string>
using namespace std;

class Elev {
private:
	string nume;
	float nota;
public:
	Elev(string nume, float nota) {
		this->nume = nume;
		this->nota = nota;
	}

	string getNume() {
		return this->nume;
	}

	float getNota() {
		return this->nota;
	}

	void setNota(float notaNoua) {
		if (notaNoua >= 1 && notaNoua <= 10) {
			this->nota = notaNoua;
		}
		else {
			throw exception();
		}
	}
};

int main() {
	Elev e("Ana", 8);
	cout << e.getNume() << " are nota " << e.getNota() << endl;

	e.setNota(9.5f);
	cout << e.getNume() << " are nota " << e.getNota() << endl;

	try {
		e.setNota(12);
	}
	catch (...) {
		cout << "Nota invalida!" << endl;
	}

	cout << e.getNume() << " are nota " << e.getNota() << endl;

	return 0;
}



*/

/*

4. Termometru

Creează clasa Termometru, cu atributul temperatura. Scrie constructor, getter și setter, care acceptă doar 
temperaturi între -50 și 60 de grade. În main, testează o valoare validă și una imposibilă (de exemplu 100).

cpp
#include <iostream>
using namespace std;

class Termometru {
private:
	float temperatura;
public:
	Termometru(float temperatura) {
		this->temperatura = temperatura;
	}

	float getTemperatura() {
		return this->temperatura;
	}

	void setTemperatura(float temperaturaNoua) {
		if (temperaturaNoua >= -50 && temperaturaNoua <= 60) {
			this->temperatura = temperaturaNoua;
		}
		else {
			throw exception();
		}
	}
};

int main() {
	Termometru t(21);
	cout << "Temperatura: " << t.getTemperatura() << " grade" << endl;

	t.setTemperatura(-10);
	cout << "Temperatura: " << t.getTemperatura() << " grade" << endl;

	try {
		t.setTemperatura(100);
	}
	catch (...) {
		cout << "Temperatura imposibila!" << endl;
	}

	cout << "Temperatura: " << t.getTemperatura() << " grade" << endl;

	return 0;
}


*/


/*

5. Lampa: getter și setter pentru bool

Creează clasa Lampa, cu atributele aprinsa (bool) și putere (în wați). Scrie constructor, getteri, setAprinsa 
(fără validare) și setPutere (trebuie să fie pozitivă). În main, folosește getAprinsa() direct într-un if, 
aprinde lampa prin setter și testează o putere invalidă.

cpp
#include <iostream>
using namespace std;

class Lampa {
private:
	bool aprinsa;
	int putere;
public:
	Lampa(bool aprinsa, int putere) {
		this->aprinsa = aprinsa;
		this->putere = putere;
	}

	bool getAprinsa() {
		return this->aprinsa;
	}

	int getPutere() {
		return this->putere;
	}

	void setAprinsa(bool aprinsaNou) {
		this->aprinsa = aprinsaNou;
	}

	void setPutere(int putereNoua) {
		if (putereNoua > 0) {
			this->putere = putereNoua;
		}
		else {
			throw exception();
		}
	}
};

int main() {
	Lampa l(false, 60);

	if (l.getAprinsa()) {
		cout << "Lampa este aprinsa" << endl;
	}
	else {
		cout << "Lampa este stinsa" << endl;
	}

	l.setAprinsa(true);
	l.setPutere(100);

	if (l.getAprinsa()) {
		cout << "Lampa este aprinsa, " << l.getPutere() << " W" << endl;
	}

	try {
		l.setPutere(0);
	}
	catch (...) {
		cout << "Putere invalida!" << endl;
	}

	return 0;
}

Un getter pentru bool se folosește direct ca o condiție: if (l.getAprinsa()).



*/


/*

6. Pahar: validare care depinde de alt atribut

Creează clasa Pahar, cu atributele capacitate și continut (în ml). Scrie constructor, getteri și un singur setter, setContinut, 
care acceptă doar valori între 0 și capacitatea paharului. În main, umple paharul complet, apoi încearcă să pui mai mult decât încape.

#include <iostream>
using namespace std;

class Pahar {
private:
	int capacitate;
	int continut;
public:
	Pahar(int capacitate, int continut) {
		this->capacitate = capacitate;
		this->continut = continut;
	}

	int getCapacitate() {
		return this->capacitate;
	}

	int getContinut() {
		return this->continut;
	}

	void setContinut(int continutNou) {
		if (continutNou >= 0 && continutNou <= this->capacitate) {
			this->continut = continutNou;
		}
		else {
			throw exception();
		}
	}
};

int main() {
	Pahar p(250, 100);
	cout << "Pahar de " << p.getCapacitate() << " ml, continut: " << p.getContinut() << " ml" << endl;

	p.setContinut(250);
	cout << "Continut: " << p.getContinut() << " ml" << endl;

	try {
		p.setContinut(300);
	}
	catch (...) {
		cout << "Nu incape atat de mult!" << endl;
	}

	cout << "Continut: " << p.getContinut() << " ml" << endl;

	return 0;
}


*/


/*


7. Contor: metode care folosesc getterul și setterul

Creează clasa Contor, cu atributul valoare. Scrie constructor, getter și setter (valoarea nu poate fi negativă). 
Adaugă metodele creste() și scade(), care modifică valoarea cu 1 folosind getterul și setterul. În main, crește de 
două ori, scade până la 0 și încearcă să scazi o dată în plus.



#include <iostream>
using namespace std;

class Contor {
private:
	int valoare;
public:
	Contor(int valoare) {
		this->valoare = valoare;
	}

	int getValoare() {
		return this->valoare;
	}

	void setValoare(int valoareNoua) {
		if (valoareNoua >= 0) {
			this->valoare = valoareNoua;
		}
		else {
			throw exception();
		}
	}

	void creste() {
		this->setValoare(this->getValoare() + 1);
	}

	void scade() {
		this->setValoare(this->getValoare() - 1);
	}
};

int main() {
	Contor c(1);
	cout << "Valoare: " << c.getValoare() << endl;

	c.creste();
	c.creste();
	cout << "Dupa 2 cresteri: " << c.getValoare() << endl;

	c.scade();
	c.scade();
	c.scade();
	cout << "Dupa 3 scaderi: " << c.getValoare() << endl;

	try {
		c.scade();
	}
	catch (...) {
		cout << "Contorul nu poate fi negativ!" << endl;
	}

	cout << "Valoare finala: " << c.getValoare() << endl;

	return 0;
}


*/


