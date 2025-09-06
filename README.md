# Metode Numerik untuk f(x) = x² - 2x - 3

Program ini mengimplementasikan 4 metode numerik untuk mencari akar persamaan f(x) = x² - 2x - 3:

1. **Bisection Method** (Metode Bagi Dua)
2. **Regula Falsi Method** (Metode Posisi Palsu)
3. **Newton-Raphson Method** (Metode Newton-Raphson)
4. **Secant Method** (Metode Secant)

## Analisis Fungsi

Fungsi: f(x) = x² - 2x - 3
Turunan: f'(x) = 2x - 2

Faktorisasi: f(x) = (x - 3)(x + 1)
Akar eksak: x₁ = -1, x₂ = 3

## Core Logic per Bahasa

### 1. VBA (Visual Basic for Applications)
**File**: `vba/all_methods.vba`

```vba
' Core logic tanpa tabel detail
Function f(x As Double) As Double
    f = x * x - 2 * x - 3
End Function

Function BisectionMethod(a, b, tolerance, maxIter) As Double
    ' Core logic bisection
    Do While error > tolerance And i < maxIter
        c = (a + b) / 2
        If f(a) * f(c) < 0 Then b = c Else a = c
        i = i + 1
    Loop
    BisectionMethod = c
End Function
```

### 2. Python
**File**: `python/all_methods.py`

```python
# Core logic tanpa print detail
def f(x):
    return x**2 - 2*x - 3

def bisection_method(a, b, tolerance=1e-6, max_iterations=100):
    for i in range(max_iterations):
        c = (a + b) / 2
        if abs(f(c)) < tolerance:
            return c
        if f(a) * f(c) < 0:
            b = c
        else:
            a = c
    return c
```

### 3. Java
**File**: `java/all_methods.java`

```java
// Core logic tanpa output detail
public static double f(double x) {
    return x*x - 2*x - 3;
}

public static double bisectionMethod(double a, double b, double tolerance, int maxIter) {
    double c = 0;
    for (int i = 0; i < maxIter; i++) {
        c = (a + b) / 2;
        if (Math.abs(f(c)) < tolerance) return c;
        if (f(a) * f(c) < 0) b = c;
        else a = c;
    }
    return c;
}
```

### 4. C
**File**: `c/all_methods.c`

```c
// Core logic tanpa printf detail
double f(double x) {
    return x*x - 2*x - 3;
}

double bisectionMethod(double a, double b, double tolerance, int maxIter) {
    double c = 0;
    for (int i = 0; i < maxIter; i++) {
        c = (a + b) / 2;
        if (fabs(f(c)) < tolerance) return c;
        if (f(a) * f(c) < 0) b = c;
        else a = c;
    }
    return c;
}
```

## Cara Menjalankan

### VBA
1. Buka Excel/Word
2. Alt + F11 untuk membuka VBA Editor
3. Copy-paste code dari `vba/all_methods.vba`
4. Jalankan `RunAllMethods()` atau panggil fungsi individual

### Python
```bash
cd python
python all_methods.py
```

### Java
```bash
cd java
javac all_methods.java
java AllMethods
```

### C
```bash
cd c
gcc all_methods.c -o all_methods -lm
./all_methods
```

## Parameter yang Digunakan

- **Tolerance**: 1e-6 (0.000001)
- **Max Iterations**: 100
- **Interval awal** (Bisection & Regula Falsi): [-2, -0.5]
- **Nilai awal** (Newton-Raphson): -0.5
- **Nilai awal** (Secant): x₀ = -2, x₁ = -0.5

## Expected Results

Semua metode akan konvergen ke akar x ≈ -1.000000

**Note**: Program mencari akar di sekitar x = -1. Untuk mencari akar x = 3, ubah interval/nilai awal menjadi [2, 4] atau nilai positif.
