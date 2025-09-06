#include <stdio.h>
#include <math.h>
#include <stdlib.h>

// Fungsi f(x) = x^2 - 2x - 3
double f(double x) {
    return x*x - 2*x - 3;
}

// Turunan f'(x) = 2x - 2
double df(double x) {
    return 2*x - 2;
}

// Bisection Method
double bisectionMethod(double a, double b, double tolerance, int maxIterations) {
    printf("Bisection Method\n");
    printf("================\n");
    printf("%-4s %-10s %-10s %-10s %-12s %-10s\n", 
           "Iter", "a", "b", "c", "f(c)", "Error");
    for(int i = 0; i < 60; i++) printf("-");
    printf("\n");
    
    if (f(a) * f(b) > 0) {
        printf("Error: f(a) dan f(b) harus berlawanan tanda\n");
        return NAN;
    }
    
    double c = 0;
    for (int i = 0; i < maxIterations; i++) {
        c = (a + b) / 2;
        double fc = f(c);
        double error = fabs(b - a) / 2;
        
        printf("%-4d %-10.6f %-10.6f %-10.6f %-12.6f %-10.6f\n", 
               i+1, a, b, c, fc, error);
        
        if (fabs(fc) < tolerance || error < tolerance) {
            printf("\nAkar ditemukan: x = %.6f\n", c);
            return c;
        }
        
        if (f(a) * fc < 0) {
            b = c;
        } else {
            a = c;
        }
    }
    
    printf("\nIterasi maksimum tercapai. Hasil terakhir: x = %.6f\n", c);
    return c;
}

// Regula Falsi Method
double regulaFalsiMethod(double a, double b, double tolerance, int maxIterations) {
    printf("\nRegula Falsi Method\n");
    printf("===================\n");
    printf("%-4s %-10s %-10s %-10s %-12s %-10s\n", 
           "Iter", "a", "b", "c", "f(c)", "Error");
    for(int i = 0; i < 60; i++) printf("-");
    printf("\n");
    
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
        
        printf("%-4d %-10.6f %-10.6f %-10.6f %-12.6f %-10.6f\n", 
               i+1, a, b, c, fc, error);
        
        if (fabs(fc) < tolerance || error < tolerance) {
            printf("\nAkar ditemukan: x = %.6f\n", c);
            return c;
        }
        
        if (fa * fc < 0) {
            b = c;
        } else {
            a = c;
        }
        
        cOld = c;
    }
    
    printf("\nIterasi maksimum tercapai. Hasil terakhir: x = %.6f\n", c);
    return c;
}

// Newton-Raphson Method
double newtonRaphsonMethod(double x0, double tolerance, int maxIterations) {
    printf("\nNewton-Raphson Method\n");
    printf("=====================\n");
    printf("%-4s %-12s %-12s %-12s %-10s\n", 
           "Iter", "x", "f(x)", "f'(x)", "Error");
    for(int i = 0; i < 55; i++) printf("-");
    printf("\n");
    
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
        
        printf("%-4d %-12.6f %-12.6f %-12.6f %-10.6f\n", 
               i+1, x, fx, dfx, error);
        
        if (fabs(fx) < tolerance || error < tolerance) {
            printf("\nAkar ditemukan: x = %.6f\n", xNew);
            return xNew;
        }
        
        x = xNew;
    }
    
    printf("\nIterasi maksimum tercapai. Hasil terakhir: x = %.6f\n", x);
    return x;
}

// Secant Method
double secantMethod(double x0, double x1, double tolerance, int maxIterations) {
    printf("\nSecant Method\n");
    printf("=============\n");
    printf("%-4s %-12s %-12s %-12s %-12s %-10s\n", 
           "Iter", "x0", "x1", "f(x0)", "f(x1)", "Error");
    for(int i = 0; i < 70; i++) printf("-");
    printf("\n");
    
    for (int i = 0; i < maxIterations; i++) {
        double fx0 = f(x0);
        double fx1 = f(x1);
        
        if (fabs(fx1 - fx0) < 1e-12) {
            printf("Error: Pembagi mendekati nol\n");
            return NAN;
        }
        
        double x2 = x1 - fx1 * (x1 - x0) / (fx1 - fx0);
        double error = fabs(x2 - x1);
        
        printf("%-4d %-12.6f %-12.6f %-12.6f %-12.6f %-10.6f\n", 
               i+1, x0, x1, fx0, fx1, error);
        
        if (fabs(fx1) < tolerance || error < tolerance) {
            printf("\nAkar ditemukan: x = %.6f\n", x2);
            return x2;
        }
        
        x0 = x1;
        x1 = x2;
    }
    
    printf("\nIterasi maksimum tercapai. Hasil terakhir: x = %.6f\n", x1);
    return x1;
}

int main() {
    for(int i = 0; i < 80; i++) printf("=");
    printf("\nMETODE NUMERIK UNTUK f(x) = x^2 - 2x - 3\n");
    for(int i = 0; i < 80; i++) printf("=");
    printf("\n");
    
    double tolerance = 1e-6;
    int maxIterations = 100;
    
    // Jalankan semua metode
    double bisectionResult = bisectionMethod(-2, -0.5, tolerance, maxIterations);
    double regulaFalsiResult = regulaFalsiMethod(-2, -0.5, tolerance, maxIterations);
    double newtonRaphsonResult = newtonRaphsonMethod(-0.5, tolerance, maxIterations);
    double secantResult = secantMethod(-2, -0.5, tolerance, maxIterations);
    
    printf("\n");
    for(int i = 0; i < 50; i++) printf("=");
    printf("\nRINGKASAN HASIL:\n");
    for(int i = 0; i < 50; i++) printf("=");
    printf("\n");
    printf("Bisection Method:      %.6f\n", bisectionResult);
    printf("Regula Falsi Method:   %.6f\n", regulaFalsiResult);
    printf("Newton-Raphson Method: %.6f\n", newtonRaphsonResult);
    printf("Secant Method:         %.6f\n", secantResult);
    
    return 0;
}