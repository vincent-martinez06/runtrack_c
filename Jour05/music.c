#include "music.h"

void print_album(t_list *node)
{
    printf("\"%s\" by \"%s\" released in %d.\n",
           node->album.title,
           node->album.artist,
           node->album.year);
}

t_list *create_list(char *line)
{
    char *artist;
    char *title;
    char *year_str;
    char *saveptr;
    t_list *new_node;
    int year;

    new_node = malloc(sizeof(t_list));
    if (new_node == NULL)
        return (NULL);

    artist = strtok_r(line, ",", &saveptr);
    title = strtok_r(NULL, ",", &saveptr);
    year_str = strtok_r(NULL, ",", &saveptr);

    if (artist == NULL || title == NULL || year_str == NULL)
    {
        free(new_node);
        return (NULL);
    }

    year = atoi(year_str);
    new_node->album.artist = strdup(artist);
    new_node->album.title = strdup(title);
    new_node->album.year = year;
    new_node->next = NULL;

    return (new_node);
}

int sort_list(t_list **list, char *sort_method)
{
    t_list *current;
    int swap;

    if (list == NULL || *list == NULL)
        return (0);

    swap = 1;
    while (swap)
    {
        swap = 0;
        current = *list;
        
        while (current != NULL && current->next != NULL)
        {
            int cmp = 0;

            if (strcmp(sort_method, "artist") == 0)
                cmp = strcmp(current->album.artist, current->next->album.artist);
            else if (strcmp(sort_method, "title") == 0)
                cmp = strcmp(current->album.title, current->next->album.title);
            else if (strcmp(sort_method, "year") == 0)
                cmp = (current->album.year > current->next->album.year) ? 1 : -1;
            else
            {
                write(2, "Sort method does not exist.\n", 29);
                return (-1);
            }

            if (cmp > 0)
            {
                t_album tmp = current->album;
                current->album = current->next->album;
                current->next->album = tmp;
                swap = 1;
            }

            current = current->next;
        }
    }
    return (0);
}

int main(int argc, char **argv)
{
    int fd;
    char buffer[1024];
    char *line;
    char *saveptr;
    t_list *list;
    t_list *current;
    t_list *new_node;
    int n_read;

    if (argc != 3)
    {
        write(2, "Usage: ./music <file> <sort_method>\n", 37);
        return (1);
    }

    fd = open(argv[1], O_RDONLY);
    if (fd < 0)
    {
        write(2, "File not found.\n", 16);
        return (1);
    }

    list = NULL;
    n_read = read(fd, buffer, 1023);

    while (n_read > 0)
    {
        buffer[n_read] = '\0';
        line = strtok_r(buffer, "\n", &saveptr);

        while (line != NULL)
        {
            new_node = create_list(line);

            if (new_node != NULL)
            {
                if (list == NULL)
                    list = new_node;
                else
                {
                    current = list;
                    while (current->next != NULL)
                        current = current->next;
                    current->next = new_node;
                }
            }

            line = strtok_r(NULL, "\n", &saveptr);
        }

        n_read = read(fd, buffer, 1023);
    }

    close(fd);

    if (sort_list(&list, argv[2]) == -1)
    {
        current = list;
        while (current != NULL)
        {
            t_list *tmp = current;
            current = current->next;
            free(tmp->album.artist);
            free(tmp->album.title);
            free(tmp);
        }
        return (1);
    }

    current = list;
    while (current != NULL)
    {
        print_album(current);
        current = current->next;
    }

    current = list;
    while (current != NULL)
    {
        t_list *tmp = current;
        current = current->next;
        free(tmp->album.artist);
        free(tmp->album.title);
        free(tmp);
    }

    return (0);
}
