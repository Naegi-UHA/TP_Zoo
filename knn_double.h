#ifndef KNN_DOUBLE_H
#define KNN_DOUBLE_H

#include "knn.h"
#include <cmath>

class KNNDouble : public KNN<pair<double,double>> {

    public:
        KNNDouble() : KNN<pair<double,double>>() {}
        KNNDouble(int k) : KNN<pair<double,double>>(k) {}

        double similarityMeasure(const pair<double,double>& a, const pair<double,double>& b) const override {
            double dx = a.first - b.first;
            double dy = a.second - b.second;
            return sqrt(dx*dx + dy*dy);
        }
};

#endif
