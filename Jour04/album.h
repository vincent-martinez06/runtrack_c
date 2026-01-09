#ifndef ALBUM_H
#define ALBUM_H

typedef struct s_album {
    char *title;
    char *artist;
    int year;
} t_album;

void print_album(t_album *album);

t_album *realloc_album(t_album *albums, int size, int new_size);  // Nouvelle taille de tableau Job03

#endif
