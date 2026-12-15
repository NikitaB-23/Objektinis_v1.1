/**
 * @file Tyrimai.h
 * @brief Spartos tyrimų ir strategijų testavimo funkcijos.
 */

#ifndef TYRIMAI_H_INCLUDED
#define TYRIMAI_H_INCLUDED

#include "Studentas.h"
#include <string>

/**
 * @brief Testuoja skirstymo strategijas su std::vector konteineriu.
 * @param failoVardas Failo pavadinimas
 * @param rikiavimas Rikiavimo kriterijus (1 - vardas, 2 - pavarde, 3 - galutinis)
 * @param tvarka Rikiavimo tvarka
 * @param isvedimas Rodymo būdas (1 - vidurkis, 2 - mediana)
 * @param kartai Kartų skaičius
 */
void testuotiStrategijasVector(const std::string& failoVardas, int rikiavimas, Tvarka tvarka, int isvedimas, int kartai);

/**
 * @brief Testuoja skirstymo strategijas su std::list konteineriu.
 * @param failoVardas Failo pavadinimas
 * @param rikiavimas Rikiavimo kriterijus
 * @param tvarka Rikiavimo tvarka
 * @param isvedimas Rodymo būdas
 * @param kartai Kartų skaičius
 */
void testuotiStrategijasList(const std::string& failoVardas, int rikiavimas, Tvarka tvarka, int isvedimas, int kartai);

/**
 * @brief Paleidžia spartos tyrimą (gali sugeneruoti failus arba naudoti esamus).
 * @param generuotiFailus Ar generuoti naujus failus prieš tyrimą
 */
void paleistiTyrima(bool generuotiFailus);

#endif
