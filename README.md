# Correction du TP1 – Les premiers héros

Module 1IPOO – Initiation à la programmation orientée objet en C++ (École Hexagone, B1).
Projet fil rouge « Les Chroniques d'Ardelune ».

Ce dépôt contient ma correction des **étapes 1 à 3** du TP1 : les classes `Weapon` et `Hero`.
Le duel (étape 4) et le README (étape 5) restent à faire dans votre propre dépôt.

Énoncé du TP1 : https://chris-chevalier.github.io/1IPOO-supports/tp/tp1.html

## Contenu

| Fichier | Rôle |
| --- | --- |
| `Weapon.hpp` / `Weapon.cpp` | classe `Weapon` : une arme avec un nom et des dégâts bornés entre 1 et 50 |
| `Hero.hpp` / `Hero.cpp` | classe `Hero` : un héros avec ses PV, ses potions et son arme |
| `main.cpp` | programme d'essai de l'étape 3 |

## Suivre la correction étape par étape

Chaque étape correspond à un commit. Sur GitHub, cliquez sur **Commits** (au-dessus de la liste des fichiers) puis sur un commit pour voir exactement ce qu'il ajoute.

1. **Classe Weapon (étape 1)** : `Weapon.hpp`, `Weapon.cpp` et le programme d'essai de l'étape 1 dans `main.cpp`.
2. **Classe Hero (étape 2)** : `Hero.hpp`, `Hero.cpp` et le programme d'essai de l'étape 2.
3. **Actions (étape 3)** : les méthodes `attack`, `drinkPotion` et `equip` puis le programme d'essai de l'étape 3.

## Compiler et lancer

Dans le terminal de VS Code, depuis le dossier du dépôt :

```
g++ -std=c++17 -Wall *.cpp -o ardelune
./ardelune
```

Sous Windows, lancez `./ardelune.exe`. Le programme affiche :

```
Brom frappe Aria avec Hache de guerre : 15 dégâts.
Aria boit une potion : 100/100 PV.
Aria est déjà en pleine forme.
Aria s'équipe : Arc long.
Aria frappe Brom avec Arc long : 18 dégâts.
Brom – 102/120 PV – 3 potion(s) – Hache de guerre (15 dégâts)
Brom quitte l'aventure.
Aria quitte l'aventure.
```

## Les points à retenir

- **Encapsulation.** Tous les attributs sont `private`. On ne peut les lire qu'avec les accesseurs (`getName()`, `getHealth()`…) et les modifier qu'avec les méthodes prévues (`takeDamage()`, `drinkPotion()`…). C'est ce qui garantit que les dégâts restent entre 1 et 50 et que les PV ne deviennent jamais négatifs.
- **Liste d'initialisation.** Le constructeur recopie d'abord les paramètres dans les attributs (`: name(newName), damage(newDamage)`). Son corps corrige ensuite les valeurs hors limites avec deux `if`.
- **Méthodes `const`.** Une méthode qui ne modifie pas l'objet est marquée `const`, dans le `.hpp` comme dans le `.cpp`. Le compilateur refuse alors toute modification d'attribut à l'intérieur.
- **Composition.** Un `Hero` contient un objet `Weapon`. Pour afficher son arme, `Hero::display()` appelle simplement `weapon.display()`.
- **Référence.** `attack(Hero& target)` reçoit le héros adverse par référence (`&`). La méthode modifie donc le vrai héros et non une copie. Sans le `&`, Brom ne perdrait aucun PV.
- **Destructeur.** `~Hero()` est appelé automatiquement à la fin du bloc où le héros a été créé. Les objets sont détruits dans l'ordre inverse de leur création. C'est pourquoi Brom quitte l'aventure avant Aria.

## Et maintenant ?

Ne copiez pas ce code sans le comprendre. Comparez-le avec le vôtre, corrigez ce qui ne fonctionnait pas, puis terminez le duel (étape 4) dans votre dépôt. Au TP2, `Warrior`, `Mage` et `Paladin` hériteront de cette classe `Hero`.
