
#pragma once
#include <string>

struct Person
{
    std::string Nachname;
    std::string Vorname;
    std::string Geburtsdatum;

};
Person extrahiere_person(std::string eingabezeile);