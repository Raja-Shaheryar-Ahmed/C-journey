#include <stdio.h>
#include "library.h"

Member *findMember(Library *lib, int id) {
    for (int i = 0; i < lib->memberCount; i++) {
        if (lib->members[i].id == id) {
            return &lib->members[i];
        }
    }
    return NULL;
}

static void registerMember(Library *lib) {
    if (lib->memberCount == MAX_MEMBERS) {
        printf("The member list is full.\n");
        return;
    }
    Member *m = &lib->members[lib->memberCount];
    m->id = lib->nextMemberId++;
    readText("Member name: ", m->name, NAME_LEN);
    m->booksHeld = 0;
    lib->memberCount++;
    saveLibrary(lib);
    printf("Member registered with ID %d.\n", m->id);
}

static void listMembers(const Library *lib) {
    if (lib->memberCount == 0) {
        printf("No members yet.\n");
        return;
    }
    printf("\n%-5s %-30s %s\n", "ID", "Name", "Books held");
    for (int i = 0; i < lib->memberCount; i++) {
        const Member *m = &lib->members[i];
        printf("%-5d %-30.30s %d\n", m->id, m->name, m->booksHeld);
    }
}

void memberMenu(Library *lib) {
    int choice;
    do {
        printf("\n--- Members ---\n");
        printf("1. Register\n2. List\n0. Back\n");
        choice = readInt("Choice: ", 0, 2);
        switch (choice) {
            case 1: registerMember(lib); break;
            case 2: listMembers(lib);    break;
        }
    } while (choice != 0);
}
