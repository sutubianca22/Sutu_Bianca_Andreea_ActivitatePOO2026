/*
Creează clasa Student, cu atributele const int id, nume, program (enum LICENTA / MASTER), nrNote și float* note (vector alocat dinamic), plus un atribut static nrStudenti, care numără studenții creați.

Include metodele speciale:

constructor fără parametri
constructor cu parametri
constructor de copiere
operator=
destructor

Implementează și metoda media().

Supraîncarcă operatorii:

+= (adaugă o notă nouă în vector; nota trebuie să fie între 1 și 10, altfel se aruncă o excepție)
[] (accesează o notă; la index invalid se aruncă o excepție)
< (compară studenții după medie)
! (true dacă studentul nu are nicio notă)
++ (mărește fiecare notă cu 1 punct, maxim 10)
cast explicit la float (returnează media)
<< și >>

În main, creează mai mulți studenți și testează fiecare operator, inclusiv cazurile de eroare, folosind try / catch.
*/


/*

#include <iostream>
#include <string>
using namespace std;

enum Program { LICENTA = 1, MASTER = 2 };

class Student {
private:
	const int id;
	string nume;
	Program program;
	int nrNote;
	float* note;
public:
	static int nrStudenti;

	Student() :id(++nrStudenti) {
		this->nume = "Anonim";
		this->program = LICENTA;
		this->nrNote = 0;
		this->note = nullptr;
	}

	Student(int id, string nume, Program program, int nrNote, float* note) :id(id) {
		nrStudenti++;
		this->nume = nume;
		this->program = program;
		if (note != nullptr && nrNote > 0) {
			this->nrNote = nrNote;
			this->note = new float[nrNote];
			for (int i = 0; i < nrNote; i++) {
				this->note[i] = note[i];
			}
		}
		else {
			this->nrNote = 0;
			this->note = nullptr;
		}
	}

	Student(const Student& s) :id(++nrStudenti) {
		this->nume = s.nume;
		this->program = s.program;
		this->nrNote = s.nrNote;
		if (s.note != nullptr) {
			this->note = new float[s.nrNote];
			for (int i = 0; i < s.nrNote; i++) {
				this->note[i] = s.note[i];
			}
		}
		else {
			this->note = nullptr;
		}
	}

	Student& operator=(const Student& s) {
		if (this == &s) {
			return *this;
		}
		this->nume = s.nume;
		this->program = s.program;
		this->nrNote = s.nrNote;
		if (this->note != nullptr) {
			delete[] this->note;
			this->note = nullptr;
		}
		if (s.note != nullptr) {
			this->note = new float[s.nrNote];
			for (int i = 0; i < s.nrNote; i++) {
				this->note[i] = s.note[i];
			}
		}
		return *this;
	}

	~Student() {
		if (this->note != nullptr) {
			delete[] this->note;
		}
	}

	float media() const {
		if (this->nrNote == 0) {
			return 0;
		}
		float suma = 0;
		for (int i = 0; i < this->nrNote; i++) {
			suma += this->note[i];
		}
		return suma / this->nrNote;
	}

	void operator+=(float nota) {
		if (nota < 1 || nota > 10) {
			throw exception();
		}
		float* vNou = new float[this->nrNote + 1];
		for (int i = 0; i < this->nrNote; i++) {
			vNou[i] = this->note[i];
		}
		vNou[this->nrNote] = nota;
		if (this->note != nullptr) {
			delete[] this->note;
		}
		this->note = vNou;
		this->nrNote++;
	}

	float& operator[](int index) {
		if (index >= 0 && index < this->nrNote) {
			return this->note[index];
		}
		else {
			throw exception();
		}
	}

	bool operator<(const Student& s) const {
		return this->media() < s.media();
	}

	bool operator!() {
		return this->nrNote == 0;
	}

	Student& operator++() {
		for (int i = 0; i < this->nrNote; i++) {
			this->note[i]++;
			if (this->note[i] > 10) {
				this->note[i] = 10;
			}
		}
		return *this;
	}

	explicit operator float() {
		return this->media();
	}

	friend ostream& operator<<(ostream& out, const Student& s) {
		out << endl << "Id: " << s.id;
		out << endl << "Nume: " << s.nume;
		out << endl << "Program: ";
		if (s.program == LICENTA) out << "LICENTA";
		if (s.program == MASTER) out << "MASTER";
		out << endl << "Nr. note: " << s.nrNote;
		if (s.note != nullptr) {
			out << endl << "Note: ";
			for (int i = 0; i < s.nrNote - 1; i++) {
				out << s.note[i] << ", ";
			}
			out << s.note[s.nrNote - 1];
		}
		out << endl << "Media: " << s.media();
		return out;
	}

	friend istream& operator>>(istream& in, Student& s) {
		cout << endl << "Nume: ";
		in >> s.nume;
		cout << "Program (1 = LICENTA, 2 = MASTER): ";
		int p;
		in >> p;
		if (p == 1) s.program = LICENTA;
		if (p == 2) s.program = MASTER;
		cout << "Nr. note: ";
		in >> s.nrNote;
		if (s.note != nullptr) {
			delete[] s.note;
			s.note = nullptr;
		}
		if (s.nrNote > 0) {
			s.note = new float[s.nrNote];
			for (int i = 0; i < s.nrNote; i++) {
				cout << "note[" << i << "]: ";
				in >> s.note[i];
			}
		}
		return in;
	}
};

int Student::nrStudenti = 0;

int main() {
	float note[] = { 9, 8.5f, 10 };
	Student s1(5, "Ana", LICENTA, 3, note);
	Student s2;

	cout << s1;
	cout << s2;

	if (!s2) {
		cout << endl << "s2 nu are nicio nota";
	}

	s2 += 7;
	s2 += 9.5f;
	cout << endl << "Media lui s2: " << s2.media();

	if (s2 < s1) {
		cout << endl << "s2 are media mai mica decat s1";
	}

	s1[0] = 8;
	cout << endl << "Prima nota a lui s1: " << s1[0];

	Student s3 = s1;
	s3 += 6;
	cout << s3;
	cout << s1;

	s2 = s3;
	++s2;
	cout << s2;

	cout << endl << "Cast s1 -> float: " << float(s1);

	try {
		s1 += 11;
	}
	catch (...) {
		cout << endl << "Nota invalida!";
	}

	try {
		s1[10] = 5;
	}
	catch (...) {
		cout << endl << "Index invalid!";
	}


	cout << endl << "Numar studenti: " << Student::nrStudenti << endl;
	return 0;
}

*/