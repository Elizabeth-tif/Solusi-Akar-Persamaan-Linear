import math

# Fungsi f(x) = x^2 - 2x - 3
def f(x):
    return x**2 - 2*x - 3

# Turunan f'(x) = 2x - 2  
def df(x):
    return 2*x - 2

def bisection_method(a, b, tolerance=1e-6, max_iterations=100):
    """Metode Bisection untuk f(x) = x^2 - 2x - 3"""
    if f(a) * f(b) > 0:
        print("Error: f(a) dan f(b) harus berlawanan tanda")
        return None
    
    c = 0
    for i in range(max_iterations):
        c = (a + b) / 2
        fc = f(c)
        error = abs(b - a) / 2
        
        print(f"Iter {i+1}: c = {c:.6f}, f(c) = {fc:.6f}, Error = {error:.6f}")
        
        if abs(fc) < tolerance or error < tolerance:
            print(f"Akar ditemukan: x = {c:.6f}")
            return c
        
        if f(a) * fc < 0:
            b = c
        else:
            a = c
    
    print(f"Iterasi maksimum tercapai. Hasil: x = {c:.6f}")
    return c

def regula_falsi_method(a, b, tolerance=1e-6, max_iterations=100):
    """Metode Regula Falsi untuk f(x) = x^2 - 2x - 3"""
    if f(a) * f(b) > 0:
        print("Error: f(a) dan f(b) harus berlawanan tanda")
        return None
    
    c = 0
    c_old = 0
    
    for i in range(max_iterations):
        fa = f(a)
        fb = f(b)
        
        c = (a * fb - b * fa) / (fb - fa)
        fc = f(c)
        error = abs(c - c_old) if i > 0 else abs(b - a)
        
        print(f"Iter {i+1}: c = {c:.6f}, f(c) = {fc:.6f}, Error = {error:.6f}")
        
        if abs(fc) < tolerance or error < tolerance:
            print(f"Akar ditemukan: x = {c:.6f}")
            return c
        
        if fa * fc < 0:
            b = c
        else:
            a = c
        
        c_old = c
    
    print(f"Iterasi maksimum tercapai. Hasil: x = {c:.6f}")
    return c

def newton_raphson_method(x0, tolerance=1e-6, max_iterations=100):
    """Metode Newton-Raphson untuk f(x) = x^2 - 2x - 3"""
    x = x0
    for i in range(max_iterations):
        fx = f(x)
        dfx = df(x)
        
        if abs(dfx) < 1e-12:
            print("Error: Turunan mendekati nol")
            return None
        
        x_new = x - fx / dfx
        error = abs(x_new - x)
        
        print(f"Iter {i+1}: x = {x:.6f}, f(x) = {fx:.6f}, Error = {error:.6f}")
        
        if abs(fx) < tolerance or error < tolerance:
            print(f"Akar ditemukan: x = {x_new:.6f}")
            return x_new
        
        x = x_new
    
    print(f"Iterasi maksimum tercapai. Hasil: x = {x:.6f}")
    return x

def secant_method(x0, x1, tolerance=1e-6, max_iterations=100):
    """Metode Secant untuk f(x) = x^2 - 2x - 3"""
    for i in range(max_iterations):
        fx0 = f(x0)
        fx1 = f(x1)
        
        if abs(fx1 - fx0) < 1e-12:
            print("Error: Pembagi mendekati nol")
            return None
        
        x2 = x1 - fx1 * (x1 - x0) / (fx1 - fx0)
        error = abs(x2 - x1)
        
        print(f"Iter {i+1}: x1 = {x1:.6f}, f(x1) = {fx1:.6f}, Error = {error:.6f}")
        
        if abs(fx1) < tolerance or error < tolerance:
            print(f"Akar ditemukan: x = {x2:.6f}")
            return x2
        
        x0 = x1
        x1 = x2
    
    print(f"Iterasi maksimum tercapai. Hasil: x = {x1:.6f}")
    return x1

def main():
    """Program utama untuk f(x) = x^2 - 2x - 3"""
    print("=== METODE NUMERIK untuk f(x) = x^2 - 2x - 3 ===\n")
    
    tolerance = 1e-6
    max_iterations = 100
    
    print("1. Bisection Method:")
    result1 = bisection_method(-2, -0.5, tolerance, max_iterations)
    
    print("\n2. Regula Falsi Method:")
    result2 = regula_falsi_method(-2, -0.5, tolerance, max_iterations)
    
    print("\n3. Newton-Raphson Method:")
    result3 = newton_raphson_method(-0.5, tolerance, max_iterations)
    
    print("\n4. Secant Method:")
    result4 = secant_method(-2, -0.5, tolerance, max_iterations)
    
    print("\n=== RINGKASAN HASIL ===")
    print(f"Bisection Method:      {result1:.6f}")
    print(f"Regula Falsi Method:   {result2:.6f}")
    print(f"Newton-Raphson Method: {result3:.6f}")
    print(f"Secant Method:         {result4:.6f}")

if __name__ == "__main__":
    main()
