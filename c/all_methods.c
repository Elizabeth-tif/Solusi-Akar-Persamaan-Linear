#include <stdio.h>
#include <math.h>

// Fungsi f(x) = x^2 - 2x - 3
double f(double x) {
    return x*x - 2*x - 3;
}

// Turunan f'(x) = 2x - 2
double df(double x) {
    return 2*x - 2;
}

// Metode Bisection
double bisectionMethod(double a, double b, double tolerance, int maxIterations) {
    printf("Bisection Method untuk f(x) = x^2 - 2x - 3\n");
    
    if (f(a) * f(b) > 0) {
        printf("Error: f(a) dan f(b) harus berlawanan tanda\n");
        return NAN;
    }
    
    double c = 0;
    for (int i = 0; i < maxIterations; i++) {
        c = (a + b) / 2;
        double fc = f(c);
        double error = fabs(b - a) / 2;
        
        printf("Iter %d: c = %.6f, f(c) = %.6f, Error = %.6f\n", 
               i+1, c, fc, error);
        
        if (fabs(fc) < tolerance || error < tolerance) {
            printf("Akar ditemukan: x = %.6f\n", c);
            return c;
        }
        
        if (f(a) * fc < 0) {
            b = c;
        } else {
            a = c;
        }
    }
    
    printf("Iterasi maksimum tercapai. Hasil: x = %.6f\n", c);
    return c;
}

// Metode Regula Falsi
double regulaFalsiMethod(double a, double b, double tolerance, int maxIterations) {
    printf("\nRegula Falsi Method untuk f(x) = x^2 - 2x - 3\n");
    
    if (f(a) * f(b) > 0) {
        printf("Error: f(a) dan f(b) harus berlawanan tanda\n");
        return NAN;
    }
    
    double c = 0, cOld = 0;
    for (int i = 0; i < maxIterations; i++) {
        double fa = f(a);
        double fb = f(b);
        
        c = (a * fb - b * fa) / (fb - fa);
        double fc = f(c);
        double error = (i > 0) ? fabs(c - cOld) : fabs(b - a);
        
        printf("Iter %d: c = %.6f, f(c) = %.6f, Error = %.6f\n", 
               i+1, c, fc, error);
        
        if (fabs(fc) < tolerance || error < tolerance) {
            printf("Akar ditemukan: x = %.6f\n", c);
            return c;
        }
        
        if (fa * fc < 0) {
            b = c;
        } else {
            a = c;
        }
        
        cOld = c;
    }
    
    printf("Iterasi maksimum tercapai. Hasil: x = %.6f\n", c);
    return c;
}

// Metode Newton-Raphson
double newtonRaphsonMethod(double x0, double tolerance, int maxIterations) {
    printf("\nNewton-Raphson Method untuk f(x) = x^2 - 2x - 3\n");
    
    double x = x0;
    for (int i = 0; i < maxIterations; i++) {
        double fx = f(x);
        double dfx = df(x);
        
        if (fabs(dfx) < 1e-12) {
            printf("Error: Turunan mendekati nol\n");
            return NAN;
        }
        
        double xNew = x - fx / dfx;
        double error = fabs(xNew - x);
        
        printf("Iter %d: x = %.6f, f(x) = %.6f, Error = %.6f\n", 
               i+1, x, fx, error);
        
        if (fabs(fx) < tolerance || error < tolerance) {
            printf("Akar ditemukan: x = %.6f\n", xNew);
            return xNew;
        }
        
        x = xNew;
    }
    
    printf("Iterasi maksimum tercapai. Hasil: x = %.6f\n", x);
    return x;
}

// Metode Secant
double secantMethod(double x0, double x1, double tolerance, int maxIterations) {
    printf("\nSecant Method untuk f(x) = x^2 - 2x - 3\n");
    
    for (int i = 0; i < maxIterations; i++) {
        double fx0 = f(x0);
        double fx1 = f(x1);
        
        if (fabs(fx1 - fx0) < 1e-12) {
            printf("Error: Pembagi mendekati nol\n");
            return NAN;
        }
        
        double x2 = x1 - fx1 * (x1 - x0) / (fx1 - fx0);
        double error = fabs(x2 - x1);
        
        printf("Iter %d: x1 = %.6f, f(x1) = %.6f, Error = %.6f\n", 
               i+1, x1, fx1, error);
        
        if (fabs(fx1) < tolerance || error < tolerance) {
            printf("Akar ditemukan: x = %.6f\n", x2);
            return x2;
        }
        
        x0 = x1;
        x1 = x2;
    }
    
    printf("Iterasi maksimum tercapai. Hasil: x = %.6f\n", x1);
    return x1;
}

int main() {
    printf("=== METODE NUMERIK untuk f(x) = x^2 - 2x - 3 ===\n\n");
    
    double tolerance = 1e-6;
    int maxIterations = 100;
    
    // Jalankan semua metode
    double result1 = bisectionMethod(-2, -0.5, tolerance, maxIterations);
    double result2 = regulaFalsiMethod(-2, -0.5, tolerance, maxIterations);
    double result3 = newtonRaphsonMethod(-0.5, tolerance, maxIterations);
    double result4 = secantMethod(-2, -0.5, tolerance, maxIterations);
    
    printf("\n=== RINGKASAN HASIL ===\n");
    printf("Bisection Method:      %.6f\n", result1);
    printf("Regula Falsi Method:   %.6f\n", result2);
    printf("Newton-Raphson Method: %.6f\n", result3);
    printf("Secant Method:         %.6f\n", result4);
    
    return 0;
}
