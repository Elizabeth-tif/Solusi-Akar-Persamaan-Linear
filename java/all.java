class NumericalMethods {
    
    // Fungsi f(x) = x^2 - 2x - 3
    public static double f(double x) {
        return x*x - 2*x - 3;
    }
    
    // Turunan f'(x) = 2x - 2
    public static double df(double x) {
        return 2*x - 2;
    }
    
    // Metode Bisection
    public static double bisectionMethod(double a, double b, double tolerance, int maxIterations) {
        System.out.println("Bisection Method untuk f(x) = x^2 - 2x - 3");
        
        if (f(a) * f(b) > 0) {
            System.out.println("Error: f(a) dan f(b) harus berlawanan tanda");
            return Double.NaN;
        }
        
        double c = 0;
        for (int i = 0; i < maxIterations; i++) {
            c = (a + b) / 2;
            double fc = f(c);
            double error = Math.abs(b - a) / 2;
            
            System.out.printf("Iter %d: c = %.6f, f(c) = %.6f, Error = %.6f%n", 
                             i+1, c, fc, error);
            
            if (Math.abs(fc) < tolerance || error < tolerance) {
                System.out.printf("Akar ditemukan: x = %.6f%n", c);
                return c;
            }
            
            if (f(a) * fc < 0) {
                b = c;
            } else {
                a = c;
            }
        }
        
        System.out.printf("Iterasi maksimum tercapai. Hasil: x = %.6f%n", c);
        return c;
    }
    
    // Metode Regula Falsi
    public static double regulaFalsiMethod(double a, double b, double tolerance, int maxIterations) {
        System.out.println("\nRegula Falsi Method untuk f(x) = x^2 - 2x - 3");
        
        if (f(a) * f(b) > 0) {
            System.out.println("Error: f(a) dan f(b) harus berlawanan tanda");
            return Double.NaN;
        }
        
        double c = 0, cOld = 0;
        for (int i = 0; i < maxIterations; i++) {
            double fa = f(a);
            double fb = f(b);
            
            c = (a * fb - b * fa) / (fb - fa);
            double fc = f(c);
            double error = (i > 0) ? Math.abs(c - cOld) : Math.abs(b - a);
            
            System.out.printf("Iter %d: c = %.6f, f(c) = %.6f, Error = %.6f%n", 
                             i+1, c, fc, error);
            
            if (Math.abs(fc) < tolerance || error < tolerance) {
                System.out.printf("Akar ditemukan: x = %.6f%n", c);
                return c;
            }
            
            if (fa * fc < 0) {
                b = c;
            } else {
                a = c;
            }
            
            cOld = c;
        }
        
        System.out.printf("Iterasi maksimum tercapai. Hasil: x = %.6f%n", c);
        return c;
    }
    
    // Metode Newton-Raphson
    public static double newtonRaphsonMethod(double x0, double tolerance, int maxIterations) {
        System.out.println("\nNewton-Raphson Method untuk f(x) = x^2 - 2x - 3");
        
        double x = x0;
        for (int i = 0; i < maxIterations; i++) {
            double fx = f(x);
            double dfx = df(x);
            
            if (Math.abs(dfx) < 1e-12) {
                System.out.println("Error: Turunan mendekati nol");
                return Double.NaN;
            }
            
            double xNew = x - fx / dfx;
            double error = Math.abs(xNew - x);
            
            System.out.printf("Iter %d: x = %.6f, f(x) = %.6f, Error = %.6f%n", 
                             i+1, x, fx, error);
            
            if (Math.abs(fx) < tolerance || error < tolerance) {
                System.out.printf("Akar ditemukan: x = %.6f%n", xNew);
                return xNew;
            }
            
            x = xNew;
        }
        
        System.out.printf("Iterasi maksimum tercapai. Hasil: x = %.6f%n", x);
        return x;
    }
    
    // Metode Secant
    public static double secantMethod(double x0, double x1, double tolerance, int maxIterations) {
        System.out.println("\nSecant Method untuk f(x) = x^2 - 2x - 3");
        
        for (int i = 0; i < maxIterations; i++) {
            double fx0 = f(x0);
            double fx1 = f(x1);
            
            if (Math.abs(fx1 - fx0) < 1e-12) {
                System.out.println("Error: Pembagi mendekati nol");
                return Double.NaN;
            }
            
            double x2 = x1 - fx1 * (x1 - x0) / (fx1 - fx0);
            double error = Math.abs(x2 - x1);
            
            System.out.printf("Iter %d: x1 = %.6f, f(x1) = %.6f, Error = %.6f%n", 
                             i+1, x1, fx1, error);
            
            if (Math.abs(fx1) < tolerance || error < tolerance) {
                System.out.printf("Akar ditemukan: x = %.6f%n", x2);
                return x2;
            }
            
            x0 = x1;
            x1 = x2;
        }
        
        System.out.printf("Iterasi maksimum tercapai. Hasil: x = %.6f%n", x1);
        return x1;
    }
    
    public static void main(String[] args) {
        System.out.println("=== METODE NUMERIK untuk f(x) = x^2 - 2x - 3 ===");
        
        double tolerance = 1e-6;
        int maxIterations = 100;
        
        // Jalankan semua metode
        double result1 = bisectionMethod(-2, -0.5, tolerance, maxIterations);
        double result2 = regulaFalsiMethod(-2, -0.5, tolerance, maxIterations);
        double result3 = newtonRaphsonMethod(-0.5, tolerance, maxIterations);
        double result4 = secantMethod(-2, -0.5, tolerance, maxIterations);
        
        System.out.println("\n=== RINGKASAN HASIL ===");
        System.out.printf("Bisection Method:      %.6f%n", result1);
        System.out.printf("Regula Falsi Method:   %.6f%n", result2);
        System.out.printf("Newton-Raphson Method: %.6f%n", result3);
        System.out.printf("Secant Method:         %.6f%n", result4);
    }
}