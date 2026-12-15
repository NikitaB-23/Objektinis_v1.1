/**
 * @file Zmogus.h
 * @brief Abstrakti bazinė klasė, skirta bendriems žmogaus duomenims saugoti.
 */

#ifndef ZMOGUS_H
#define ZMOGUS_H

#include <string>
#include <iostream>

/**
 * @class Zmogus
 * @brief Abstrakti klasė, aprašanti žmogų su vardu ir pavarde.
 *
 * Klasė turi gryną virtualią funkciją spausdinti(), todėl jos objektų sukurti negalima.
 */
class Zmogus {
protected:
    std::string vardas;   /**< Žmogaus vardas */
    std::string pavarde;  /**< Žmogaus pavardė */

public:
    /**
     * @brief Konstruktorius, inicializuojantis vardą ir pavardę.
     * @param v Vardas
     * @param p Pavardė
     */
    Zmogus(const std::string& v = "", const std::string& p = "")
        : vardas(v), pavarde(p) {}

    /**
     * @brief Virtualus destruktorius.
     */
    virtual ~Zmogus() {}

    /**
     * @brief Grąžina vardą.
     * @return Vardas
     */
    std::string getVardas() const { return vardas; }

    /**
     * @brief Grąžina pavardę.
     * @return Pavardė
     */
    std::string getPavarde() const { return pavarde; } 

    /**
     * @brief Nustato vardą.
     * @param v Naujas vardas
     */
    void setVardas(const std::string& v) { vardas = v; }

    /**
     * @brief Nustato pavardę.
     * @param p Nauja pavardė
     */
    void setPavarde(const std::string& p) { pavarde = p; }

    /**
     * @brief Gryna virtuali funkcija, skirta išvesti žmogaus duomenis.
     *
     * Kadangi funkcija yra gryna virtuali (= 0), klasė Zmogus yra abstrakti.
     */
    virtual void spausdinti() const = 0;
};

#endif
