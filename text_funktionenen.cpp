
#include <iostream>
#include<string>
using namespace std;


void spalte_ab_erstem(char zeichen,
 string eingabe,
 string& erster_teil,
 string& zweiter_teil){
    size_t pos=0;
    erster_teil = "";
    zweiter_teil = "";
    for (size_t i = 0; i < eingabe.length(); i++)
    {
        if (eingabe.at(i)==zeichen){
            pos=i;
            break;
        }
        else{
            pos=eingabe.length();
        }
    }
    for (size_t i = 0; i < pos; i++)
    {
        erster_teil=erster_teil+eingabe.at(i);
    }
    for (size_t i = pos+1; i < eingabe.length(); i++)
    {
        zweiter_teil=zweiter_teil+eingabe.at(i);
    }    


 }
 string trimme(string s){

    string ch="";
    size_t i=0,j=s.length()-1;
    while (i<j && s.at(i)==' ')
    {
        i++;
    }
    while (j>0 && s.at(j)=='+')
    {
        j--;
    }
 
        for (size_t k = i; k <= j; k++)
        {
            ch=ch+s.at(k);
        }
        return ch;
        
return ch;
    

    
}
std::string br(std::string s){
    return s+"<br/>";
}
std::string b(std::string s){
    return "<b>"+s+"<b/>";
}
string ersetze(string zeile,
 char zu_ersetzendes_zeichen,
 string ersatztex){

    string ch="";
    for (size_t i = 0; i < zeile.length(); i++)
    {
        if (zeile.at(i)==zu_ersetzendes_zeichen)
        {
            ch+=ersatztex;
            continue;
        }
        ch+=zeile.at(i);
        
    }
    
    return ch;
 }