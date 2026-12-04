#ifndef SHARED_H
#define SHARED_H

extern struct play_data
{
    int slot;
    int world;
    int level;
    int avatar;
    int health;
    int hero_choice;
    int hero_level;
    int runes;
    int intitialized;
    char username[10];

    int bg;
};
typedef struct play_data Playdata;
extern void cls(void);

extern const wchar_t vl;
extern const wchar_t hl;
extern const wchar_t ul;
extern const wchar_t ur;
extern const wchar_t dl;
extern const wchar_t dr;
extern const wchar_t cr;
extern const wchar_t tu;
extern const wchar_t td;
extern const wchar_t tl;
extern const wchar_t tr;

#endif