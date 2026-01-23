//============================================================================
// Name        : Car_Mania_RUSH.cpp
// Author      : maker
// Version     : 1.0v
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <assimp/Importer.hpp>
#include <assimp/scene.h>
#include <assimp/postprocess.h>
#include <iostream>
using namespace std;
int main() {
    Assimp::Importer importer;
    const aiScene* scene = importer.ReadFile(
        "Models/test.obj",
        aiProcess_Triangulate | aiProcess_GenNormals
    );

    if (!scene) {
        std::cout << "Assimp error: " << importer.GetErrorString() << "\n";
        return 1;
    }

    std::cout << "Assimp loaded model successfully!\n";
}
