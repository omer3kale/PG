#include <string>
#include "liste.h"

std::string liste_als_string(TListenKnoten* anker)
{
    std::string resultat = "";

    if (anker == nullptr) {
        return "Leere Liste.";
    }
    else
    {
        resultat += "[ ";
        TListenKnoten* ptr = anker;
        do
        {
            resultat += std::to_string(ptr->data);

            if (ptr->next != nullptr) { resultat += " , "; }
            else { resultat += " "; }

            ptr = ptr->next;
        } while (ptr != nullptr);
        resultat += "]";
    }
    return resultat;
}

void hinten_anfuegen(TListenKnoten *&anker, const int wert)
{
    TListenKnoten *neuer_eintrag = new TListenKnoten;
    neuer_eintrag->data = wert;
    neuer_eintrag->prev = nullptr;
    neuer_eintrag->next = nullptr;

    if (anker == nullptr) {
        anker = neuer_eintrag;
    }
    else
    {
        TListenKnoten *ptr = anker;
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }
        ptr->next = neuer_eintrag;
        neuer_eintrag->prev = ptr;
    }
}

std::string liste_als_string_rueckwaerts(TListenKnoten* anker)
{
    if (anker == nullptr) {
        return "Leere Liste.";
    }

    TListenKnoten* ptr = anker;
    while (ptr->next != nullptr) {
        ptr = ptr->next;
    }

    std::string resultat = "[ ";
    while (ptr != nullptr)
    {
        resultat += std::to_string(ptr->data);
        if (ptr->prev != nullptr) { resultat += " , "; }
        else { resultat += " "; }
        ptr = ptr->prev;
    }
    resultat += "]";
    return resultat;
}

void in_liste_einfuegen(TListenKnoten*& anker, int wert_neu, int vor_wert)
{
    TListenKnoten* neuer_knoten = new TListenKnoten;
    neuer_knoten->data = wert_neu;
    neuer_knoten->prev = nullptr;
    neuer_knoten->next = nullptr;

    if (anker == nullptr) {
        anker = neuer_knoten;
        return;
    }

    TListenKnoten* ptr = anker;
    while (ptr != nullptr && ptr->data != vor_wert) {
        ptr = ptr->next;
    }

    if (ptr == nullptr) {
        TListenKnoten* letzter = anker;
        while (letzter->next != nullptr) {
            letzter = letzter->next;
        }
        letzter->next = neuer_knoten;
        neuer_knoten->prev = letzter;
        return;
    }

    neuer_knoten->next = ptr;
    neuer_knoten->prev = ptr->prev;

    if (ptr->prev != nullptr) {
        ptr->prev->next = neuer_knoten;
    }
    else {
        anker = neuer_knoten;
    }
    ptr->prev = neuer_knoten;
}

void aus_liste_loeschen(TListenKnoten*& anker, int wert)
{
    if (anker == nullptr) {
        return;
    }

    TListenKnoten* ptr = anker;
    while (ptr != nullptr && ptr->data != wert) {
        ptr = ptr->next;
    }

    if (ptr == nullptr) {
        return;
    }

    if (ptr->prev != nullptr) {
        ptr->prev->next = ptr->next;
    }
    else {
        anker = ptr->next;
    }

    if (ptr->next != nullptr) {
        ptr->next->prev = ptr->prev;
    }

    delete ptr;
}
