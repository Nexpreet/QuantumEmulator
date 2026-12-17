#include "complex.h"
#include <math.h>

Complex add(Complex x, Complex y) {

    return (Complex){
        x.Real+y.Real,
        x.Imag+y.Imag
    };
}
Complex subtract(Complex x, Complex y) {

    return (Complex){
        x.Real-y.Real,
        x.Imag-y.Imag
    };
}
Complex multiply(Complex x, Complex y) {

    return (Complex){
       x.Real*y.Real-x.Imag*y.Imag,
        x.Real*y.Imag+x.Imag*y.Real
    };
}
Complex divide(Complex x, Complex y) {

    Complex z = multiply(x,conjugate(y));
    double imenilac = modulus(y);
    imenilac*=imenilac;

    return (Complex){
        z.Real/imenilac,
        z.Imag/imenilac
    };
}
Complex conjugate(Complex x) {

    return (Complex){x.Real,-x.Imag};
}
double modulus(Complex x) {

    return sqrt(x.Real*x.Real + x.Imag*x.Imag);
}