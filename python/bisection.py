import math

def f(x):
    return x**2 - 2*x - 3

def bisection_method(a, b, tolerance=1e-6, max_iterations=100):
    print("Bisection Method")
    print("================")
    print(f"{'Iter':<4} {'a':<10} {'b':<10} {'c':<10} {'f(c)':<12} {'Error':<10}")
    print("-" * 60)
    
    if f(a) * f(b) > 0:
        print("Error: f(a) dan f(b) harus berlawanan tanda")
        return None
    
    iteration = 0
    while iteration < max_iterations:
        c = (a + b) / 2
        fc = f(c)
        error = abs(b - a) / 2
        
        print(f"{iteration+1:<4} {a:<10.6f} {b:<10.6f} {c:<10.6f} {fc:<12.6f} {error:<10.6f}")
        
        if abs(fc) < tolerance or error < tolerance:
            print(f"\nAkar ditemukan: x = {c:.6f}")
            return c
        
        if f(a) * fc < 0:
            b = c
        else:
            a = c
        
        iteration += 1
    
    print(f"\nIterasi maksimum tercapai. Hasil terakhir: x = {c:.6f}")
    return c

# Test Bisection Method
if __name__ == "__main__":
    result = bisection_method(-2, -0.5)