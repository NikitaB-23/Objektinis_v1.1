/**
 * @file Rikiavimas.h
 * @brief Studentų rikiavimo funkcijos.
 */

#ifndef RIKIAVIMAS_H_INCLUDED
#define RIKIAVIMAS_H_INCLUDED

#include "Studentas.h"
#include <string>
#include <vector>
#include <list>

/**
 * @brief Rikiuoja studentų vektorių pagal nurodytą kriterijų ir tvarką.
 * @param studentai Studentų vektorius
 * @param kriterijus Rikiavimo kriterijus ("vardas", "pavarde", "galutinis")
 * @param tvarka Rikiavimo tvarka (didejimo arba mazejimo)
 */
void rikiuotiStudentus(std::vector<Studentas>& studentai, const std::string& kriterijus, Tvarka tvarka);

/**
 * @brief Rikiuoja studentų sąrašą pagal nurodytą kriterijų ir tvarką.
 * @param studentai Studentų sąrašas
 * @param kriterijus Rikiavimo kriterijus
 * @param tvarka Rikiavimo tvarka
 */
void rikiuotiStudentus(std::list<Studentas>& studentai, const std::string& kriterijus, Tvarka tvarka);

#endif
