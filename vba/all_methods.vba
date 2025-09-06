' VBA Code untuk Metode Numerik
' Fungsi: f(x) = x^2 - 2x - 3

' Fungsi utama
Function f(x As Double) As Double
    f = x * x - 2 * x - 3
End Function

' Turunan fungsi
Function df(x As Double) As Double
    df = 2 * x - 2
End Function

' Metode Bisection
Function BisectionMethod(a As Double, b As Double, tolerance As Double, maxIterations As Integer) As Double
    Dim c As Double
    Dim fc As Double
    Dim errorVal As Double
    Dim i As Integer
    
    ' Cek syarat awal
    If f(a) * f(b) > 0 Then
        MsgBox "Error: f(a) dan f(b) harus berlawanan tanda"
        BisectionMethod = 0
        Exit Function
    End If
    
    For i = 1 To maxIterations
        c = (a + b) / 2
        fc = f(c)
        errorVal = Abs(b - a) / 2
        
        ' Tampilkan hasil iterasi (optional - untuk debugging)
        Debug.Print "Iter " & i & ": c = " & c & ", f(c) = " & fc & ", Error = " & errorVal
        
        If Abs(fc) < tolerance Or errorVal < tolerance Then
            BisectionMethod = c
            Exit Function
        End If
        
        If f(a) * fc < 0 Then
            b = c
        Else
            a = c
        End If
    Next i
    
    BisectionMethod = c
End Function

' Metode Regula Falsi
Function RegulaFalsiMethod(a As Double, b As Double, tolerance As Double, maxIterations As Integer) As Double
    Dim c As Double, cOld As Double
    Dim fa As Double, fb As Double, fc As Double
    Dim errorVal As Double
    Dim i As Integer
    
    ' Cek syarat awal
    If f(a) * f(b) > 0 Then
        MsgBox "Error: f(a) dan f(b) harus berlawanan tanda"
        RegulaFalsiMethod = 0
        Exit Function
    End If
    
    cOld = 0
    
    For i = 1 To maxIterations
        fa = f(a)
        fb = f(b)
        
        c = (a * fb - b * fa) / (fb - fa)
        fc = f(c)
        
        If i > 1 Then
            errorVal = Abs(c - cOld)
        Else
            errorVal = Abs(b - a)
        End If
        
        Debug.Print "Iter " & i & ": c = " & c & ", f(c) = " & fc & ", Error = " & errorVal
        
        If Abs(fc) < tolerance Or errorVal < tolerance Then
            RegulaFalsiMethod = c
            Exit Function
        End If
        
        If fa * fc < 0 Then
            b = c
        Else
            a = c
        End If
        
        cOld = c
    Next i
    
    RegulaFalsiMethod = c
End Function

' Metode Newton-Raphson
Function NewtonRaphsonMethod(x0 As Double, tolerance As Double, maxIterations As Integer) As Double
    Dim x As Double, xNew As Double
    Dim fx As Double, dfx As Double
    Dim errorVal As Double
    Dim i As Integer
    
    x = x0
    
    For i = 1 To maxIterations
        fx = f(x)
        dfx = df(x)
        
        If Abs(dfx) < 0.000000000001 Then
            MsgBox "Error: Turunan mendekati nol"
            NewtonRaphsonMethod = 0
            Exit Function
        End If
        
        xNew = x - fx / dfx
        errorVal = Abs(xNew - x)
        
        Debug.Print "Iter " & i & ": x = " & x & ", f(x) = " & fx & ", Error = " & errorVal
        
        If Abs(fx) < tolerance Or errorVal < tolerance Then
            NewtonRaphsonMethod = xNew
            Exit Function
        End If
        
        x = xNew
    Next i
    
    NewtonRaphsonMethod = x
End Function

' Metode Secant
Function SecantMethod(x0 As Double, x1 As Double, tolerance As Double, maxIterations As Integer) As Double
    Dim x2 As Double
    Dim fx0 As Double, fx1 As Double
    Dim errorVal As Double
    Dim i As Integer
    
    For i = 1 To maxIterations
        fx0 = f(x0)
        fx1 = f(x1)
        
        If Abs(fx1 - fx0) < 0.000000000001 Then
            MsgBox "Error: Pembagi mendekati nol"
            SecantMethod = 0
            Exit Function
        End If
        
        x2 = x1 - fx1 * (x1 - x0) / (fx1 - fx0)
        errorVal = Abs(x2 - x1)
        
        Debug.Print "Iter " & i & ": x1 = " & x1 & ", f(x1) = " & fx1 & ", Error = " & errorVal
        
        If Abs(fx1) < tolerance Or errorVal < tolerance Then
            SecantMethod = x2
            Exit Function
        End If
        
        x0 = x1
        x1 = x2
    Next i
    
    SecantMethod = x1
End Function

' Prosedur utama untuk menjalankan semua metode
Sub RunAllMethods()
    Dim tolerance As Double
    Dim maxIterations As Integer
    Dim result1 As Double, result2 As Double, result3 As Double, result4 As Double
    
    tolerance = 0.000001
    maxIterations = 100
    
    ' Jalankan semua metode
    result1 = BisectionMethod(-2, -0.5, tolerance, maxIterations)
    result2 = RegulaFalsiMethod(-2, -0.5, tolerance, maxIterations)
    result3 = NewtonRaphsonMethod(-0.5, tolerance, maxIterations)
    result4 = SecantMethod(-2, -0.5, tolerance, maxIterations)
    
    ' Tampilkan hasil
    MsgBox "HASIL METODE NUMERIK untuk f(x) = x^2 - 2x - 3:" & vbCrLf & _
           "Bisection Method: " & Format(result1, "0.000000") & vbCrLf & _
           "Regula Falsi Method: " & Format(result2, "0.000000") & vbCrLf & _
           "Newton-Raphson Method: " & Format(result3, "0.000000") & vbCrLf & _
           "Secant Method: " & Format(result4, "0.000000")
End Sub
