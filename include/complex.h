//
// Created by Korisnik on 16/12/2026.
//

#ifndef COMPLEX_H
#define COMPLEX_H

typedef struct {
    double Real;
    double Imag;
}Complex;

Complex add(Complex x, Complex y);
Complex subtract(Complex x, Complex y);
Complex multiply(Complex x, Complex y);
Complex divide(Complex x, Complex y);
Complex conjugate(Complex x);
double modulus(Complex x);

#endif //COMPLEX_H
