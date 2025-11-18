#include<SDL3/SDL.h> 

int main()
{
// initialisation de sdl
SDL_Init(SDL_INIT_VIDEO);

// creation de notre ecran
SDL_Window* window = SDL_CreateWindow("chris fenetre sdl3", 600 , 600 , SDL_WINDOW_RESIZABLE);

//creation d'un renderer 
SDL_Renderer* renderer = SDL_CreateRenderer(window , 0);

SDL_Event e; 

bool run = 1; // Booléen contrôlant la boucle principale (1 quand l'application tourne).

// positions de depart du carre
float x  = 300.0f;
float y = 300.0f;

while (run) // boucle principale du programme 
{
    // lire les evenements

    while(SDL_PollEvent(&e)) 
    {
        if (e.type== SDL_EVENT_QUIT)
        {
            run=false; 
        }

        // Gestion des directives du clavier 

        if(e.type == SDL_EVENT_KEY_DOWN)
        {
        
            switch (e.key.key)
            {
                case SDLK_UP: y-=10; break;
                case SDLK_DOWN: y+=10; break;
                case SDLK_LEFT: x-=10; break;
                case SDLK_RIGHT: x+=10; break;
            }
        }

    }
        //phase du rendu

        // creer l'ecran vert
    SDL_SetRenderDrawColor (renderer , 0,255,0,255); 
    SDL_RenderClear( renderer); //affiche le rendu

        // Dessiner le carre bleu
    SDL_FRect carre = { x,y,50.f,50.f}; // Declare un rectangle aux coordonnees (x,y) de taille 50×50.
    SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255); //Change la couleur de dessin en bleu.
    SDL_RenderFillRect(renderer, &carre); 

    // affichage du rendu
    SDL_RenderPresent(renderer); // affiche ce qu'on a initialiser a l'ecran
}

SDL_DestroyRenderer(renderer);
SDL_DestroyWindow (window); 
SDL_Quit();// ferme SDL
return 0;
}