// Datei: suchen_rekursiv.cpp

#include <string>
#include "aufruf_visualisieren.h"
#include "suchen_rekursiv.h"

int zeichenkette_suchen_rekursiv(
    std::string text,
    std::string zkette,
    size_t text_pos,
    size_t text_such_pos,
    size_t zkette_such_pos)
{
    // Zum besseren Verstaendnis der rekursiven Aufrufe die folgende
    // Zeile "aktivieren":
    // aufruf_visualisieren(text, zkette, text_pos, text_such_pos, zkette_such_pos);

    /*
     * Rekursions-Abbruch 1: GESAMTE Zeichenkette gefunden.
     * Alle Zeichen von zkette wurden ab text_pos hintereinander
     * verglichen und stimmten ueberein -> Rueckgabe der Startposition.
     */
    if (zkette_such_pos == zkette.length())
    {
        return (int)text_pos;
    }

    /*
     * Rekursions-Abbruch 2: Textende erreicht, bevor die Zeichenkette
     * komplett gefunden wurde -> hier (bzw. ueberhaupt) nicht enthalten.
     */
    if (text_such_pos == text.length())
    {
        return -1;
    }

    /*
     * Fall A: Aktuelles Zeichen stimmt ueberein.
     * Beide Positionszaehler weiterschalten (text_such_pos UND
     * zkette_such_pos +1), an text_pos bleibt die Fundstelle "verankert".
     */
    if (text[text_such_pos] == zkette[zkette_such_pos])
    {
        return zeichenkette_suchen_rekursiv(
            text, zkette, text_pos, text_such_pos + 1, zkette_such_pos + 1);
    }

    /*
     * Fall B: Zeichen stimmt NICHT ueberein.
     * Ein Neustart: die Suche beginnt eine Position weiter rechts,
     * d.h. text_pos + 1. Beide Suchzaehler werden zurueckgesetzt:
     * text_such_pos auf die neue Startposition (text_pos + 1) und
     * zkette_such_pos wieder auf den Anfang der Suchkette (0).
     */
    return zeichenkette_suchen_rekursiv(
        text, zkette, text_pos + 1, text_pos + 1, 0);
}
