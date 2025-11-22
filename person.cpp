
#include <string>
#include "person.h"
#include "text_funktionen.h"

Person extrahiere_person(std::string eingabezeile){

    Person p;
    std::string rest;
    spalte_ab_erstem(',', eingabezeile, p.Nachname, rest);
    p.Nachname=trimme(p.Nachname);
    spalte_ab_erstem(',', rest, p.Vorname, p.Geburtsdatum);
    p.Vorname=trimme(p.Vorname);
    p.Geburtsdatum=trimme(p.Geburtsdatum);
    return p;

}