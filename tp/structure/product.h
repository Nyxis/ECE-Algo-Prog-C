//
// Created by Nyx' on 17/12/2026.
//

#ifndef ECE_ALGO_PRODUCT_H
#define ECE_ALGO_PRODUCT_H
#include <stdio.h>

typedef struct {
    char name[50];
    int prixAchat, prixBrut, tauxTva;
} Product;

/**
 * Construit et initialise un nouveau produit
 * @return Product
 */
Product constructProduct();

/**
 * Extrait le catalogue depuis un fichier
 * @param FILE *file fichier source
 * @param Product[] products catalogue vide
 * @return int nombre de produits insérés
 */
int buildCatalogueFromFile(FILE *file, Product produit[]);

/**
 * Affiche un produit sur la sortie standard
 * @param Product product
 */
void afficherProduit(const Product *product);

/**
 *
 * @param Product product le produit à partir duquel calculer le prix
 * @return int prix TTC en centimes
 */
int calculateSellingPrice(const Product *product);

int calculateMargin(const Product *product);

#endif //ECE_ALGO_PRODUCT_H
