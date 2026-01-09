#ifndef MUSIC_H
#define MUSIC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

typedef struct s_album {
    char *title;
    char *artist;
    int year;
} t_album;

typedef struct s_list {
    t_album album;
    struct s_list *next;
} t_list;

void print_album(t_list *node);
t_list *create_list(char *line);
int sort_list(t_list **list, char *sort_method);

#endif
