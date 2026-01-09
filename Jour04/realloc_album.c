#include "album.h"
#include <stdlib.h>

#include <stdio.h> // pour main
#include <string.h> // pour main


t_album *realloc_album(t_album *albums, int size, int new_size) {
    t_album *new_albums;
    int i;

    new_albums = malloc(new_size * sizeof(t_album));
    if (new_albums == NULL)
        return (NULL);

    i = 0;
    while (i < size && i < new_size) {
        new_albums[i] = albums[i];
        i++;
    }

    while (i < new_size) {
        new_albums[i].title = NULL;
        new_albums[i].artist = NULL;
        new_albums[i].year = 0;
        i++;
    }

    free(albums);

    return (new_albums);
}


int main(void) {
    t_album *albums;
    int old_size = 2;

    albums = malloc(old_size * sizeof(t_album));
    albums[0].title = strdup("Master of Puppets");
    albums[0].artist = strdup("Metallica");
    albums[0].year = 1986;

    albums[1].title = strdup("Ride the Lightning");
    albums[1].artist = strdup("Metallica");
    albums[1].year = 1984;

    printf("Avant realloc (taille %d) :\n", old_size);
    print_album(&albums[0]);
    print_album(&albums[1]);

    albums = realloc_album(albums, old_size, 3);
    if (albums == NULL) {
        printf("Erreur realloc\n");
        return 1;
    }

    albums[2].title = strdup("Kill 'Em All");
    albums[2].artist = strdup("Metallica");
    albums[2].year = 1983;

    printf("\nAprès realloc (taille 3) :\n");
    print_album(&albums[0]);
    print_album(&albums[1]);
    print_album(&albums[2]);

    free(albums[0].title); free(albums[0].artist);
    free(albums[1].title); free(albums[1].artist);
    free(albums[2].title); free(albums[2].artist);
    free(albums);

    return 0;
}