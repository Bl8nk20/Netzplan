#include<chrono>

namespace Netzplan{
    template<typename T>
    class Knoten
    {
    private:
        int vorgangsNummer; // Vorgangsnummer
        T vorgangsDauer; // Vorgangsdauer
        T gesamtPuffer; // Gesamtpuffer
        T freierPuffer; // Freier Puffer
        std::chrono::time_point<std::chrono::utc_clock> faz; // Frühester Anfangszeitpunkt
        std::chrono::time_point<std::chrono::utc_clock> saz; // Späteste Anfangszeitpunkt
        std::chrono::time_point<std::chrono::utc_clock> fez; // Frühester Endzeitpunkt
        std::chrono::time_point<std::chrono::utc_clock> sez; // Späteste Endzeitpunkt
    public:
        Knoten(std::chrono::time_point<std::chrono::utc_clock> FAZ, 
               std::chrono::time_point<std::chrono::utc_clock> SEZ,
               T VorgDauer,
               int VorgNummer = 1)
               : faz(FAZ), sez(SEZ), vorgangsDauer(VorgDauer), vorgangsNummer(VorgNummer)
        {
            fez = faz + vorgangsDauer;
            saz = sez - vorgangsDauer;
            gesamtPuffer = sez - fez;
        }

        void BerechneFP(std::chrono::time_point<std::chrono::utc_clock> FAZ)
        {
            freierPuffer = FAZ - fez;
        }
    };
};