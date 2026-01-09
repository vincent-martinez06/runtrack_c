#include "album.h"
#include <stdio.h>

void print_album(t_album *album) {
    printf("\"%s\" by \"%s\" released in %d.\n",
           album->title,
           album->artist,
           album->year);
}

int main(void) {
    t_album master_of_puppets;

    master_of_puppets.title = "Master of Puppets";
    master_of_puppets.artist = "Metallica";
    master_of_puppets.year = 1986;

    print_album(&master_of_puppets);

    return 0;
}