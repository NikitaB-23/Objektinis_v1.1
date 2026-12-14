/**
 * @file Studentas.h
 * @brief Išvestinė klasė Studentas, paveldinti iš Zmogus.
 */

#ifndef STUDENTAS_H
#define STUDENTAS_H

#include "Zmogus.h"
#include <vector>

/**
 * @class Studentas
 * @brief Klasė, aprašanti studentą su pažymiais ir egzaminu.
 *
 * Paveldi vardą ir pavardę iš Zmogus klasės. Realizuoja Rule of Three ir I/O operatorius.
 */
class Studentas : public Zmogus {
private:
    std::vector<int> pazymiai; /**< Namų darbų pažymiai */
    int egzaminas;             /**< Egzamino pažymys */

    double vidurkis;           /**< Pažymių vidurkis */
    double mediana;            /**< Pažymių mediana */
    double rezVid;             /**< Galutinis balas pagal vidurkį */
    double rezMed;             /**< Galutinis balas pagal medianą */

    /**
     * @brief Perskaičiuoja vidurkį, medianą ir galutinius balus.
     */
    void skaiciuotiRezultatus();

public:
    static int copyCtorKiekis;    /**< Kopijavimo konstruktoriaus iškvietimų skaitliukas */
    static int copyAssignKiekis;  /**< Priskyrimo operatoriaus iškvietimų skaitliukas */
    static int destructorKiekis;  /**< Destruktoriaus iškvietimų skaitliukas */

    /**
     * @brief Numatytasis konstruktorius.
     */
    Studentas();

    /**
     * @brief Parametrizuotas konstruktorius.
     * @param v Vardas
     * @param p Pavardė
     * @param paz Pažymių vektorius
     * @param egz Egzamino pažymys
     */
    Studentas(const std::string& v, const std::string& p, const std::vector<int>& paz, int egz);

    /**
     * @brief Kopijavimo konstruktorius (Rule of Three).
     * @param kitas Kopijuojamas studentas
     */
    Studentas(const Studentas& kitas);

    /**
     * @brief Priskyrimo operatorius (Rule of Three).
     * @param kitas Priskiriamas studentas
     * @return Nuoroda į save
     */
    Studentas& operator=(const Studentas& kitas);

    /**
     * @brief Destruktorius (Rule of Three).
     */
    ~Studentas() override;

    /**
     * @brief Grąžina egzamino pažymį.
     */
    double getEgzaminas() const { return egzaminas; }

    /**
     * @brief Grąžina galutinį balą pagal vidurkį.
     */
    double getRezVid() const { return rezVid; }

    /**
     * @brief Grąžina galutinį balą pagal medianą.
     */
    double getRezMed() const { return rezMed; }

    /**
     * @brief Grąžina pažymių vidurkį.
     */
    double getVidurkis() const { return vidurkis; }

    /**
     * @brief Grąžina pažymių medianą.
     */
    double getMediana() const { return mediana; }

    /**
     * @brief Grąžina pažymių vektorių.
     */
    const std::vector<int>& getPazymiai() const { return pazymiai; }

    /**
     * @brief Nustato pažymius ir perskaičiuoja rezultatus.
     */
    void setPazymiai(const std::vector<int>& p) { pazymiai = p; skaiciuotiRezultatus(); }

    /**
     * @brief Nustato egzamino pažymį ir perskaičiuoja rezultatus.
     */
    void setEgzaminas(int e) { egzaminas = e; skaiciuotiRezultatus(); }

    /**
     * @brief Realizuoja abstrakčią funkciją spausdinti().
     */
    void spausdinti() const override;

    friend std::istream& operator>>(std::istream& is, Studentas& s);
    friend std::ostream& operator<<(std::ostream& os, const Studentas& s);

    /**
     * @brief Palyginimo operatorius pagal galutinį balą (vidurkį).
     */
    bool operator<(const Studentas& kitas) const { return rezVid < kitas.rezVid; }
};

int randPaz();

typedef std::vector<Studentas> StudentuKon;
enum class Tvarka { Didejimo, Mazejimo };

#endif
