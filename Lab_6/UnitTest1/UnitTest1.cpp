#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6/Lab_6.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
    public:

        TEST_METHOD(TestMatrices)
        {
            int n = 4;
            int m = 5;
            int edgesU[] = { 1, 2, 3, 3, 4 };
            int edgesV[] = { 2, 3, 1, 4, 2 };

            int** adjMatrix = new int* [n];
            int** incMatrix = new int* [n];
            for (int i = 0; i < n; i++) {
                adjMatrix[i] = new int[n]();
                incMatrix[i] = new int[m]();
            }

            buildAdjacencyMatrix(adjMatrix, edgesU, edgesV, m);
            buildIncidenceMatrix(incMatrix, edgesU, edgesV, n, m);

            int expectedAdj[4][4] = {
                {0,1,0,0},
                {0,0,1,0},
                {1,0,0,1},
                {0,1,0,0}
            };

            int expectedInc[4][5] = {
                {-1,0,1,0,0},
                {1,-1,0,0,1},
                {0,1,-1,-1,0},
                {0,0,0,1,-1}
            };

            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    Assert::AreEqual(expectedAdj[i][j], adjMatrix[i][j]);

            for (int i = 0; i < n; i++)
                for (int j = 0; j < m; j++)
                    Assert::AreEqual(expectedInc[i][j], incMatrix[i][j]);

            for (int i = 0; i < n; i++) {
                delete[] adjMatrix[i];
                delete[] incMatrix[i];
            }
            delete[] adjMatrix;
            delete[] incMatrix;
        }
    };
}
