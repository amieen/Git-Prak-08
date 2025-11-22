// Datei: webseite_main.cpp

#include <iostream>
#include <string>
#include <fstream>

#define CATCH_CONFIG_RUNNER
#include "gip_mini_catch.h"


#include "text_funktionen.h"
#include "person.h"

int main()
{
   Catch::Session().run();

    std::string eingabezeile = "", kurztext = "", langtext = "";

   // Datendatei "personendaten.txt" als textuelle Eingabedatei öffnen;
   std::ifstream Personen("personendaten.txt");
   

    while (std::getline(Personen,eingabezeile))
    {
    Person person = extrahiere_person(eingabezeile);
        kurztext+=br(b(person.Nachname) + ", " + person.Vorname)+ "\n" ;
        langtext+=br(
            
            b(person.Vorname + " " + person.Nachname+", "+person.Geburtsdatum) )+ "\n";
    }
    Personen.close();
    std::ifstream Ein("webseite.html.tmpl");
    std::ofstream Sch("webseite.html");
     while (std::getline(Ein,eingabezeile))
    {
        eingabezeile=ersetze(eingabezeile,'%',kurztext);
        eingabezeile=ersetze(eingabezeile,'$',langtext);
        Sch<<eingabezeile+"\n";

    }

    system("PAUSE");
    return 0;
}
