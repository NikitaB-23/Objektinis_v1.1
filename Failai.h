/**
 * @file Failai.h
 * @brief Failų generavimo, nuskaitymo ir išvedimo funkcijos.
 */

#ifndef FAILAI_H_INCLUDED
#define FAILAI_H_INCLUDED

#include "Studentas.h"
#include <string>
#include <vector>
#include <list>

/**
 * @brief Sugeneruoja testinį studentų failą su nurodytu studentų skaičiumi.
 * @param failoVardas Failo pavadinimas
 * @param n Studentų skaičius
 * @return Sugeneravimo laikas sekundėmis
 */
double generuotiFaila(const std::string& failoVardas, int n);

/**
 * @brief Nuskaito studentus iš failo į std::vector konteinerį.
 * @param failoVardas Failo pavadinimas
 * @return Studentų vektorius
 */
std::vector<Studentas> nuskaitytiIsFailo_vector(const std::string& failoVardas);

/**
 * @brief Nuskaito studentus iš failo į std::list konteinerį.
 * @param failoVardas Failo pavadinimas
 * @return Studentų sąrašas
 */
std::list<Studentas> nuskaitytiIsFailo_list(const std::string& failoVardas);

/**
 * @brief Išveda studentus į failą (vector versija).
 * @param failoVardas Išvesties failo pavadinimas
 * @param studentai Studentų vektorius
 * @param pasirinkimas 1 - vidurkis, 2 - mediana
 */
void isvestiIFaila(const std::string& failoVardas, std::vector<Studentas> studentai, int pasirinkimas);

/**
 * @brief Išveda studentus į failą (list versija).
 * @param failoVardas Išvesties failo pavadinimas
 * @param studentai Studentų sąrašas
 * @param pasirinkimas 1 - vidurkis, 2 - mediana
 */
void isvestiIFaila(const std::string& failoVardas, std::list<Studentas> studentai, int pasirinkimas);

#endif
