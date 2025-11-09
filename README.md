### Exercice 1 – Séparer proprement une classe unique

**Objectif**  
Découper un fichier monolithique en fichiers séparés pour améliorer la lisibilité et la maintenabilité du code.

**Description**  
Le fichier `Point3D.cpp` contient à l’origine la déclaration et la définition d’une classe Point3D. L’exercice consiste à séparer la déclaration (`Point3D.h`) et la définition (`Point3D.cpp`) tout en protégeant le header avec des include-guards. Un `main.cpp` teste la création et l’affichage des points.

**Fonctionnalités**  
- Fichier header avec déclaration et include-guards  
- Fichier source avec définition des méthodes  
- Création et affichage de plusieurs points dans `main.cpp`  

**Résultat**  
![Screenshot Point3D](./screenshots/resEx1.png)  

---

### Exercice 2 – Mini-bibliothèque géométrique

**Objectif**  
Créer une bibliothèque simple (`Geo2D`) pour manipuler des objets géométriques 2D.

**Description**  
La bibliothèque contient les classes `Point`, `Segment` et `Triangle`. Chaque classe dispose de constructeurs, de méthodes pour calculer des longueurs ou le périmètre, et est organisée dans des dossiers `/include` et `/src`. Un `main.cpp` utilise la bibliothèque pour calculer le périmètre d’un triangle.

**Fonctionnalités**  
- Organisation claire du code (headers et sources séparés)  
- Calcul de la longueur d’un segment  
- Calcul du périmètre d’un triangle  
- Utilisation d’un Makefile pour compiler facilement  

**Résultat**  
![Screenshot Geo2D](./screenshots/resEx2.png)  

---

### Exercice 3 – Création d’une librairie statique (.a)

**Objectif**  
Créer une librairie réutilisable pour centraliser des fonctionnalités communes (Logger et Config).

**Description**  
Les fichiers `Logger.cpp` et `Config.cpp` sont compilés en objets puis assemblés en une librairie statique `libutil.a`. Un programme `testLib.cpp` utilise cette librairie pour écrire dans un journal et lire une configuration.

**Fonctionnalités**  
- Compilation séparée des fichiers objets  
- Création de la librairie statique (.a)  
- Utilisation de la librairie dans un programme client  
- Lecture et écriture via Logger et Config  

**Résultat**  
![Screenshot Librairie](./screenshots/resEx3.png)  

---

### Exercice 4 – Classe template et fichier d’en-tête uniquement

**Objectif**  
Créer une classe template `Matrix<T, N, M>` pour des matrices de taille fixe, avec toutes les méthodes définies dans le header.

**Description**  
La classe template permet d’effectuer des opérations sur des matrices (addition, multiplication, accès aux éléments) et doit être définie dans un fichier header (`Matrix.h`) pour être visible lors de l’instanciation. Un `main.cpp` teste les matrices d’entiers et de réels.

**Fonctionnalités**  
- Template de matrice générique avec taille fixe  
- Opérations sur matrices : addition et multiplication  
- Méthode d’accès aux éléments (`at(i,j)`)  
- Affichage des matrices via opérateur <<  

**Résultat**  
![Screenshot Matrix](./screenshots/rexEx4.png)  
