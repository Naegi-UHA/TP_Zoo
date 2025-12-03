#ifndef KNN_H
#define KNN_H

#include <vector>
#include <algorithm>
using namespace std;

template <typename T>
    class KNN {
    protected:
        int k;

    public:
        KNN(): 
        k(1) 
        {
        }

        KNN(int k): 
        k(k)
        {
        }

        int getK() const { 
            return k; 
        }

        virtual double similarityMeasure(const T& a, const T& b) const = 0;

        vector<int> findNearestNeighbors(const vector<T>& trainData, const T& target) {
            vector<pair<double, int>> distances;

            for (int i = 0; i < (int)trainData.size(); i++) {
                double sim = similarityMeasure(trainData[i], target);
                distances.push_back({sim, i});
            }

            vector<int> neighbours;
            for (int i = 0; i < k && i < (int)distances.size(); i++) {
                neighbours.push_back(distances[i].second);
            }

            return neighbours;
        }
};

#endif
