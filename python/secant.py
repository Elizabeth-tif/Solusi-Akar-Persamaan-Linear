def f(x):
    return x**2 - 2*x - 3  # f(x) = x^2 - 2x - 3

def secant_method(x0, x1, tolerance=1e-6, max_iterations=100):
    print("\nSecant Method")
    print("=============")
    print(f"{'Iter':<4} {'x0':<12} {'x1':<12} {'f(x0)':<12} {'f(x1)':<12} {'Error':<10}")
    print("-" * 70)
    
    iteration = 0
    
    while iteration < max_iterations:
        fx0 = f(x0)
        fx1 = f(x1)
        
        if abs(fx1 - fx0) < 1e-12:
            print("Error: Pembagi mendekati nol")
            return None
        
        x2 = x1 - fx1 * (x1 - x0) / (fx1 - fx0)
        error = abs(x2 - x1)
        
        print(f"{iteration+1:<4} {x0:<12.6f} {x1:<12.6f} {fx0:<12.6f} {fx1:<12.6f} {error:<10.6f}")
        
        if abs(fx1) < tolerance or error < tolerance:
            print(f"\nAkar ditemukan: x = {x2:.6f}")
            return x2
        
        x0 = x1
        x1 = x2
        iteration += 1
    
    print(f"\nIterasi maksimum tercapai. Hasil terakhir: x = {x1:.6f}")
    return x1

# Test Secant Method
if __name__ == "__main__":
    result = secant_method(-2, -0.5)