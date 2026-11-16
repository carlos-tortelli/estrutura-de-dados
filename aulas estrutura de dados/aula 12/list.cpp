//Biblioteca que implementa uma lista duplamente encadeada
//Nossa lib armazenará STRINGS

#include <iostream>
#include <string>

namespace UPF{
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

        void push_front(const std::string &s){
            // Implementação da função push_front
            num_nodes++;
            node *p = new node; //alocaçao de um espaço de memoria para o nodo
            p->value = s; //atribui o valor do nodo
            p->previous = nullptr; //o nodo anterior é nulo, pois será o primeiro
            p->next = first; //o próximo nodo é o antigo primeiro nodo
            if (first != nullptr) { // já existem elementos inseridos ( lista nao esta vazia)
                first->previous = p; //o antigo primeiro nodo aponta para o novo nodo
            } 
            first = p; //o primeiro nodo agora é o novo nodo
            if (last == nullptr) { //se a lista estava vazia, o último nodo também é o novo nodo
                last = p;
            }

        }

        void push_back(const std:: string &s){
            num_nodes++; //Alocação de um espaço de memoria para o nodo
            node *p = new node; //alocaçao de um espaço de memoria para o nodo
            p->value = s; //atribui o valor do nodo
            p->next = nullptr; //o próximo nodo é nulo, pois será o último
            p->previous = last; //o nodo anterior é o antigo último nodo
            if (last != nullptr) { // já existem elementos inseridos ( lista nao esta vazia)
                last->next = p; //o antigo último nodo aponta para o novo nodo
            }
            last = p; //o último nodo agora é o novo nodo
            if (first == nullptr) { //se a lista estava vazia, o primeiro nodo também é o novo nodo
                first = p;
            }

        }

        void print(){
            node *p = first; // pega o endereço do primeiro nodo
            while(p!=nullptr){ //enquanto o ponteiro não for nulo, ou seja, enquanto houver elementos na lista
                std::cout << '"' << p->value << '"';
                p= p->next; //avança para o próximo nodo

            }
            
        }

        int count(const std::string &s){
            node *p = first;
            int contador = 0;
            while(p!=nullptr){
                if(p->value == s){
                    contador++;
                }
                p = p->next;
            }
            return contador;
        }
            

        UPF::node* find(const std::string &s){
            node *p = first;

            while(p!=nullptr){
                if(p->value == s){
                    return p;
                    }
                    p = p->next;
                }
                
            return nullptr;
        }

    };//struct list

} //namespace UPF