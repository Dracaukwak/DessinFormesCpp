cmake_minimum_required(VERSION 4.0)
project(DessinFormes)

set(CMAKE_CXX_STANDARD 20)

add_executable(mainExe main.cpp)

add_executable(testVecteurExe Tests/TestVecteur.cpp
        OutilsMath/Vecteur.cpp
)

add_executable(TestCercle Tests/TestCercle.cpp
        OutilsMath/Vecteur.cpp
        Formes/Cercle.cpp
        Formes/Forme.cpp
)

add_executable(testClientExe Tests/TestClient.cpp
        ClientTCP/ClientForme.cpp
)
target_link_libraries(testClientExe ws2_32)