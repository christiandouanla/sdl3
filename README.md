# Déplacement de Carré SDL3

## Description
Ce programme est une simple application graphique utilisant la bibliothèque **SDL3**. Il affiche une fenêtre contenant un carré bleu sur un fond vert que vous pouvez déplacer à l'aide des touches du clavier.

## Fonctionnalités
-  Fenêtre graphique redimensionnable
-  Carré bleu (50×50 pixels) affichable sur un fond vert
-  Contrôle du carré avec les touches directionnelles :
  - **↑ Flèche Haut** : déplacer vers le haut
  - **↓ Flèche Bas** : déplacer vers le bas
  - **← Flèche Gauche** : déplacer vers la gauche
  - **→ Flèche Droite** : déplacer vers la droite
-  Fermeture de l'application avec la touche de fermeture de fenêtre

## Prérequis
- **SDL3** (Simple DirectMedia Layer 3) installée
- Un compilateur C++ (MinGW, MSVC, Clang, etc.)

## Compilation
```bash
g++ devoirsdl3.cpp -o devoirsdl3 -lSDL3
```

Ou avec votre compilateur habituel en liant SDL3.

## Exécution
```bash
./devoirsdl3
```

## Contrôles
| Touche | Action |
|--------|--------|
| ↑ | Déplacer le carré vers le haut |
| ↓ | Déplacer le carré vers le bas |
| ← | Déplacer le carré vers la gauche |
| → | Déplacer le carré vers la droite |
| X (fermer) | Fermer l'application |

## Détails Techniques
- **Couleur du fond** : Vert (RGB: 0, 255, 0)
- **Couleur du carré** : Bleu (RGB: 0, 0, 255)
- **Taille du carré** : 50×50 pixels
- **Déplacement par touche** : 10 pixels
- **Dimensions de la fenêtre** : 600×600 pixels

## Auteur
DOUANLA NGUEYO CHRISTIAN FRANCK   25P902
