#include <iostream>
#include <string>
#include <type_traits>
#include "Studentas.h"

int passed = 0;
int failed = 0;

void check(bool condition, const std::string& name) {
    if (condition) {
        std::cout << "[PASS] " << name << "\n";
        ++passed;
    } else {
        std::cout << "[FAIL] " << name << "\n";
        ++failed;
    }
}

int main() {
    std::cout << "=== STUDENTAS UNIT TESTAI ===\n";

    {
        Studentas s("Jonas", "Jonaitis", {5, 5}, 10);
        check(s.getVardas() == "Jonas", "Vardo nuskaitymas");
        check(s.getPavarde() == "Jonaitis", "Pavardes nuskaitymas");
        check(s.getRezVid() == 0.4 * 5.0 + 0.6 * 10.0, "Galutinio balo skaiciavimas pagal vidurki");
    }

    {
        Studentas s("Petras", "Petraitis", {2, 8}, 5);
        check(s.getMediana() == 5.0, "Medianos skaiciavimas");
    }

    {
        Studentas a("Jonas", "Jonaitis", {5, 6, 7}, 8);
        Studentas b = a;
        check(b.getVardas() == "Jonas", "Copy ctor: vardo kopijavimas");
        check(b.getRezVid() == a.getRezVid(), "Copy ctor: galutinio balo kopijavimas");
        check(&a != &b, "Copy ctor: objektai skirtinguose adresuose");
    }

    {
        Studentas a("Jonas", "Jonaitis", {5, 6, 7}, 8);
        Studentas b("Petras", "Petraitis", {9, 10}, 10);
        b = a;
        check(b.getVardas() == "Jonas", "Copy assignment: vardo priskyrimas");
        check(b.getRezVid() == a.getRezVid(), "Copy assignment: galutinio balo priskyrimas");
    }

    {
        Studentas a("Jonas", "Jonaitis", {5, 6, 7}, 8);
        a = a;
        check(a.getVardas() == "Jonas", "Self-assignment: duomenys nepakito");
    }

    check(std::is_abstract<Zmogus>::value, "Zmogus klase yra abstrakti");

    std::cout << "\nRezultatai: " << passed << " PASS, " << failed << " FAIL\n";
    return failed == 0 ? 0 : 1;
}
