// Définition du type pour représenter un morceau de musique
typedef struct Morceau {
    char* titre;        // Titre du morceau
    int duree;	        // Duree en secondes
} Morceau;

// définition du type pour représenter un album contenant nbPistes morceaux
typedef struct Album {
    char* titre;             // Titre de l'album
    char* auteur;            // Auteur
    int nbPistes;            // Nombre de morceaux
    Morceau* lesMorceaux;    // Tableau qui contiendra les différents morceaux
} Album;

// Définition du type pour représenter une bibliothèque contenant nbAlbums
typedef struct Bibliotheque {
    int nbAlbums;            // Nombre d'album contenus dans la bibliothèque
    Album* lesAlbums;       // Tableau contenant les albums
} Biblio;



// La fonction viderBuffer permet de vider le buffer des caractères parasites qui pourraient rester après
// l'utilisation de scanf. Il est préférable de l'utiliser après chaque appel à scanf
void viderBuffer(){
    char c;
    do
        c=getchar();
    while(c != '\n' && c !=EOF)
}
