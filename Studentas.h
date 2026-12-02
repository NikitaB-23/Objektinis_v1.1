#ifndef STUDENTAS_H
#define STUDENTAS_H

#include "Zmogus.h"
#include <vector>

class Studentas : public Zmogus {
private:
    std::vector<int> pazymiai;
    int egzaminas;

    double vidurkis;
    double mediana;
    double rezVid;
    double rezMed;

    void skaiciuotiRezultatus();

public:
    static int copyCtorKiekis;
    static int copyAssignKiekis;
    static int destructorKiekis;

    Studentas();
    Studentas(const std::string& v, const std::string& p, const std::vector<int>& paz, int egz);

    Studentas(const Studentas& kitas);
    Studentas& operator=(const Studentas& kitas);
    ~Studentas() override;

    double getEgzaminas() const { return egzaminas; }
    double getRezVid() const { return rezVid; }
    double getRezMed() const { return rezMed; }
    double getVidurkis() const { return vidurkis; }
    double getMediana() const { return mediana; }
    const std::vector<int>& getPazymiai() const { return pazymiai; }

    void setPazymiai(const std::vector<int>& p) { pazymiai = p; skaiciuotiRezultatus(); }
    void setEgzaminas(int e) { egzaminas = e; skaiciuotiRezultatus(); }

    void spausdinti() const override;

    friend std::istream& operator>>(std::istream& is, Studentas& s);
    friend std::ostream& operator<<(std::ostream& os, const Studentas& s);

    bool operator<(const Studentas& kitas) const { return rezVid < kitas.rezVid; }
};

int randPaz();

typedef std::vector<Studentas> StudentuKon;
enum class Tvarka { Didejimo, Mazejimo };

#endif
