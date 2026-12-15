/**
 * @file Meniu.h
 * @brief Pagalbinės meniu ir demonstravimo funkcijos.
 */

#ifndef MENIU_H_INCLUDED
#define MENIU_H_INCLUDED

#include "Studentas.h"

/**
 * @brief Interaktyvus studento duomenų įvedimas iš klaviatūros.
 * @param s Studento objektas, kurį užpildysime
 */
void ivestiStudenta(Studentas& s);

/**
 * @brief Išveda studentų rezultatus į ekraną lentelės pavidalu.
 * @param grupe Studentų konteineris
 * @param pasirinkimas 1 - vidurkis, 2 - mediana
 */
void spausdintiRezultatus(const StudentuKon& grupe, int pasirinkimas);

/**
 * @brief Rule of Three demonstracija (8 meniu punktas).
 */
void demonstracija();

#endif
