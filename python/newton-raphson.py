def f(x):
    return x**2 - 2*x - 3  # f(x) = x^2 - 2x - 3

def df(x):
    return 2*x - 2  # turunan dari f(x) = x^2 - 2x - 3

def newton_raphson_method(x0, tolerance=1e-6, max_iterations=100):
    print("\nNewton-Raphson Method")
    print("=====================")
    print(f"{'Iter':<4} {'x':<12} {'f(x)':<12} {'f\'(x)':<12} {'Error':<10}")
    print("-" * 55)
    
    x = x0
    iteration = 0
    
    while iteration < max_iterations:
        fx = f(x)
        dfx = df(x)
        
        if abs(dfx) < 1e-12:
            print("Error: Turunan mendekati nol")
            return None
        
        x_new = x - fx / dfx
        error = abs(x_new - x)
        
        print(f"{iteration+1:<4} {x:<12.6f} {fx:<12.6f} {dfx:<12.6f} {error:<10.6f}")
        
        if abs(fx) < tolerance or error < tolerance:
            print(f"\nAkar ditemukan: x = {x_new:.6f}")
            return x_new
        
        x = x_new
        iteration += 1
    
    print(f"\nIterasi maksimum tercapai. Hasil terakhir: x = {x:.6f}")
    return x

# Test Newton-Raphson Method
if __name__ == "__main__":
    result = newton_raphson_method(-0.5)