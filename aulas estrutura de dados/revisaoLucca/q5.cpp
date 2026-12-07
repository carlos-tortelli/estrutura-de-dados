#include <iostream>
#include <string>

struct node{
        std::string value; //valor
        node *previous = nullptr; //nullptr-null para ponteiro - ponteiro para o nodo anterior
        node *next = nullptr; //ponteiro para o próximo nodo
    };

    struct list{
        /// variaveis de controle
        int num_nodes = 0; //quantidade de elementos
        node *first = nullptr; //primeiro nodo
        node *last = nullptr; //último nodo

        //funçoes da biblioteca
        int size(){ //retorna a quantidade de elementos
            return num_nodes;
        }
        
    }; 