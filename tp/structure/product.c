//
// Created by Nyx' on 17/12/2026.
//

#include <math.h>
#include "product.h"

#define TAILLE_LIGNE 500

/**
 * Construit et initialise un nouveau produit
 * @return Product
 */
Product constructProduct() {
    Product product = { "", -1,-1, 20};

    return product;
}

/**
 * Extrait le catalogue depuis un fichier
 * @param file
 * @return Product[]
 */
int buildCatalogueFromFile(FILE* file, Product products[2000]) {

    int catalogueSize = 0;

    char ligne[TAILLE_LIGNE];

    while (fgets(ligne, TAILLE_LIGNE, file) != NULL)
    {
        Product product = constructProduct();
        sscanf(
            ligne,
            "%49[^,],%d,%d,%d",
            &product.name,
            &product.prixAchat,
            &product.prixBrut,
            &product.tauxTva);
        product.prixAchat = product.prixAchat * 100;
        product.prixBrut = product.prixBrut * 100;
        products[catalogueSize++] = product;
    }

    return catalogueSize;
}

/**
 * Affiche un produit sur la sortie standard
 * @param Product product
 */
void afficherProduit(const Product *product) {
    printf(
        "%s : %.2f€ (%d%%)\n",
        product->name,
        (float) calculateSellingPrice(product) / 100,
        calculateMargin(product)
        );
}

int calculateSellingPrice(const Product *product)
{
    // prix TTC = Prix brut * 1 + taux tva
    // /!\ arrondi
    return (int) round(product->prixBrut * (100 + product->tauxTva) / 100);
}

/**
  * Taux de marge = (prix de vente HT - prix d'achat HT) / prix d'achat HT
  * @return taux de marge en pourcentage, arrondi à l'entier le plus proche,
  *         ou -1 si le prix d'achat est invalide
  */
int calculateMargin(const Product *product)
{
    if (product->prixAchat <= 0) {
        return -1;
    }

    float margin = (float) (product->prixBrut - product->prixAchat) / product->prixAchat;

    return (int) round(margin * 100);
}