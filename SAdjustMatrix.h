#ifndef SADJUSTMATRIX_H
#define SADJUSTMATRIX_H

#include <cstring>
#include <tuple>

struct SAdjustMatrix
{
    float rr;
    float rg;
    float rb;
    float gr;
    float gg;
    float gb;
    float br;
    float bg;
    float bb;

    SAdjustMatrix()
    {
        std::memset(this, 0, sizeof(SAdjustMatrix));
    }

    bool operator<(const SAdjustMatrix& other) const
    {
        return std::tie(rr, rg, rb, gr, gg, gb, br, bg, bb) <
            std::tie(other.rr, other.rg, other.rb, other.gr, other.gg, other.gb,
                     other.br, other.bg, other.bb);
    }
};

#endif
