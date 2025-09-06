def f(x):
    return x**2 - 2*x - 3  # f(x) = x^2 - 2x - 3

def regula_falsi_method(a, b, tolerance=1e-6, max_iterations=100):
    print("\nRegula Falsi Method")
    print("===================")
    print(f"{'Iter':<4} {'a':<10} {'b':<10} {'c':<10} {'f(c)':<12} {'Error':<10}")
    print("-" * 60)
    
    if f(a) * f(b) > 0:
        print("Error: f(a) dan f(b) harus berlawanan tanda")
        return None
    
    iteration = 0
    c_old = 0
    
    while iteration < max_iterations:
        fa = f(a)
        fb = f(b)
        
        c = (a * fb - b * fa) / (fb - fa)
        fc = f(c)
        
        error = abs(c - c_old) if iteration > 0 else abs(b - a)
        
        print(f"{iteration+1:<4} {a:<10.6f} {b:<10.6f} {c:<10.6f} {fc:<12.6f} {error:<10.6f}")
        
        if abs(fc) < tolerance or error < tolerance:
            print(f"\nAkar ditemukan: x = {c:.6f}")
            return c
        
        if fa * fc < 0:
            b = c
        else:
            a = c
        
        c_old = c
        iteration += 1
    
    print(f"\nIterasi maksimum tercapai. Hasil terakhir: x = {c:.6f}")
    return c

# Test Regula Falsi Method
if __name__ == "__main__":
    result = regula_falsi_method(-2, -0.5)