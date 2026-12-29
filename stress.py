import subprocess, os

D = os.getcwd()
GEN   = os.path.join(D, "gen.exe")
SOL   = os.path.join(D, "t.exe")
BRUTE = os.path.join(D, "brute.exe")
N = 1000

def run(cmd, inp=""):
    return subprocess.run(cmd, input=inp, capture_output=True, text=True).stdout

for it in range(1, N + 1):
    inp  = run([GEN, str(it)])
    out1 = run([SOL], inp)
    out2 = run([BRUTE], inp)
    if out1.split() != out2.split():
        print("SAI o test thu", it)
        print("Input:\n" + inp)
        print("t.exe ra:", out1)
        print("brute ra:", out2)
        break
else:
    print("OK, khop het", N, "test")