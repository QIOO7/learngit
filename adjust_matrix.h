#pragma once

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
};

inline bool operator<(const SAdjustMatrix& lhs, const SAdjustMatrix& rhs)
{
    return std::tie(lhs.rr, lhs.rg, lhs.rb,
                    lhs.gr, lhs.gg, lhs.gb,
                    lhs.br, lhs.bg, lhs.bb)
        < std::tie(rhs.rr, rhs.rg, rhs.rb,
                   rhs.gr, rhs.gg, rhs.gb,
                   rhs.br, rhs.bg, rhs.bb);
}
