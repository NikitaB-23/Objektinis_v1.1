/**
 * @file Strategijos.h
 * @brief Studentų skirstymo į grupes strategijos.
 */

#ifndef STRATEGIJOS_H_INCLUDED
#define STRATEGIJOS_H_INCLUDED

#include "Studentas.h"
#include <vector>
#include <list>

/**
 * @brief 1 strategija (kopijavimas) vector konteineriui.
 */
void skirstyti1Vector(const std::vector<Studentas>& studentai, std::vector<Studentas>& vargsai, std::vector<Studentas>& kietiakiai);

/**
 * @brief 1 strategija (kopijavimas) list konteineriui.
 */
void skirstyti1List(const std::list<Studentas>& studentai, std::list<Studentas>& vargsai, std::list<Studentas>& kietiakiai);

/**
 * @brief 2 strategija (trynimas) vector konteineriui.
 */
void skirstyti2Vector(std::vector<Studentas>& studentai, std::vector<Studentas>& vargsai, std::vector<Studentas>& kietiakiai);

/**
 * @brief 2 strategija (trynimas) list konteineriui.
 */
void skirstyti2List(std::list<Studentas>& studentai, std::list<Studentas>& vargsai, std::list<Studentas>& kietiakiai);

/**
 * @brief 3 strategija (optimizuota) vector konteineriui.
 */
void skirstyti3Vector(std::vector<Studentas>& studentai, std::vector<Studentas>& vargsai, std::vector<Studentas>& kietiakiai);

/**
 * @brief 3 strategija (optimizuota) list konteineriui.
 */
void skirstyti3List(std::list<Studentas>& studentai, std::list<Studentas>& vargsai, std::list<Studentas>& kietiakiai);

#endif
