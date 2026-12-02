#include "Studentas.h"
#include <algorithm>
#include <iomanip>
#include <cstdlib>

int Studentas::copyCtorKiekis = 0;
int Studentas::copyAssignKiekis = 0;
int Studentas::destructorKiekis = 0;

Studentas::Studentas() : Studentas("", "", {}, 0) {}

Studentas::Studentas(const std::string& v, const std::string& p, const std::vector<int>& paz, int egz)
    : Zmogus(v, p), pazymiai(paz), egzaminas(egz),
      vidurkis(0), mediana(0), rezVid(0), rezMed(0) {
    skaiciuotiRezultatus();
}

Studentas::Studentas(const Studentas& kitas)
    : Zmogus(kitas), pazymiai(kitas.pazymiai), egzaminas(kitas.egzaminas),
      vidurkis(0), mediana(0), rezVid(0), rezMed(0) {
    ++copyCtorKiekis;
    skaiciuotiRezultatus();
}

Studentas& Studentas::operator=(const Studentas& kitas) {
    if (this != &kitas) {
        ++copyAssignKiekis;
        Zmogus::operator=(kitas);
        pazymiai = kitas.pazymiai;
        egzaminas = kitas.egzaminas;
        skaiciuotiRezultatus();
    }
    return *this;
}

Studentas::~Studentas() {
    ++destructorKiekis;
}

void Studentas::skaiciuotiRezultatus() {
    if (pazymiai.empty()) {
        vidurkis = 0; mediana = 0;
    } else {
        double suma = 0;
        for (int p : pazymiai) suma += p;
        vidurkis = suma / pazymiai.size();

        std::vector<int> temp = pazymiai;
        std::sort(temp.begin(), temp.end());
        int n = temp.size();
        if (n % 2 == 0) mediana = (temp[n / 2 - 1] + temp[n / 2]) / 2.0;
        else mediana = temp[n / 2];
    }
    rezVid = 0.4 * vidurkis + 0.6 * egzaminas;
    rezMed = 0.4 * mediana + 0.6 * egzaminas;
}

void Studentas::spausdinti() const {
    std::cout << std::left << std::setw(15) << vardas << std::setw(20) << pavarde
              << std::right << std::setw(15) << std::fixed << std::setprecision(2) << rezVid << "\n";
}

std::istream& operator>>(std::istream& is, Studentas& s) {
    std::vector<int> paz;
    int p;
    is >> s.vardas >> s.pavarde;
    while (is >> p && p > 0) paz.push_back(p);
    is >> s.egzaminas;
    s.setPazymiai(paz);
    return is;
}

std::ostream& operator<<(std::ostream& os, const Studentas& s) {
    os << std::left << std::setw(15) << s.vardas << std::setw(20) << s.pavarde
       << std::right << std::setw(15) << std::fixed << std::setprecision(2) << s.rezVid;
    return os;
}

int randPaz() { return std::rand() % 10 + 1; }
