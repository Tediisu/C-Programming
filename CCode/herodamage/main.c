#include <stdio.h>

typedef char String[20];
typedef struct {
    String coolName;
    int health;
    int defense;
} Hero;

int main() {
    Hero hero1;
    int damage;
    char move;

    printf("Enter hero name: ");
    scanf("%s", hero1.coolName);
    printf("Enter health: ");
    scanf("%d", &hero1.health);
    printf("Enter defense: ");
    scanf("%d", &hero1.defense);

    do {
        printf("Move: ");
        scanf(" %c", &move);

        if (move == 'A') {
            scanf("%d", &damage);
            damage -= hero1.defense;
            if (damage < 0) damage = 0;
            hero1.health -= damage;
            if (hero1.health > 0) printf("%s current health - %d\n", hero1.coolName, hero1.health);
        } else if (move == 'S') {
            printf("I surrender!\n");
            break;
        }
    } while (hero1.health > 0);

    if (hero1.health <= 0)
        printf("%s has fallen.\n", hero1.coolName);

    return 0;
}














