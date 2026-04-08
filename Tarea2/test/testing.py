import subprocess
import os
import matplotlib.pyplot as plt
import numpy as np
import seaborn as sns
import math
src_path = "build/test/"
def Arraytest(n,p):
    current_dir = os.path.dirname(os.path.abspath(__file__))
    os.chdir(current_dir)
    os.chdir("..")
    current_dir = os.getcwd()
    current_dir = os.path.join(current_dir, src_path)
    os.chdir(current_dir)
    exe_path = os.path.join(current_dir, "array.exe")
    args = [str(n), str(p)]
    result = subprocess.run([exe_path] + args, capture_output=True, text=True)
    print("Salida estándar:", result.stdout)
    print("Error estándar:", result.stderr)
    if result.returncode == 0: 
        #print("resultado:")
        points = result.stdout.split("POLIGONO")[0]
        points_in_convex_hull =  result.stdout.split("POLIGONO")[1]
        lines = points.split("\n")
        arrayX = []
        arrayY = []
        for i in range(0,len(lines)-1):
            line = lines[i]
            line = line.split("(")[1]
            line = line.split(")")[0]
            x = line.split(",")[0]
            y = line.split(",")[1]
            arrayX.append(float(x))
            arrayY.append(float(y))


        convexX = []
        convexY = []
        points_in_convex_hull = points_in_convex_hull.split("[")[1]
        points_in_convex_hull = points_in_convex_hull.split("]")[0]
        points_in_convex_hull = points_in_convex_hull.split("(")
        points_in_convex_hull = points_in_convex_hull[1:]
        for i in range(0,len(points_in_convex_hull)):
            point = points_in_convex_hull[i]
            point = point.split(")")[0]

            
           
            x = point.split(",")[0]
            y = point.split(",")[1]
            
            convexX.append(float(x))
            convexY.append(float(y))
        
        convexX.append(convexX[0])
        convexY.append(convexY[0])
        
            #print(line)
        #print(arrayX)
        #print(arrayY)
        plt.scatter(arrayX, arrayY)
        plt.plot(convexX,convexY,"-")
        plt.xlim(-11, 11)
        plt.ylim(-11, 11)
        plt.show()


def unitTest(n,p):
    current_dir = os.path.dirname(os.path.abspath(__file__))
    os.chdir(current_dir)
    os.chdir("..")
    current_dir = os.getcwd()
    current_dir = os.path.join(current_dir, src_path)
    os.chdir(current_dir)
    exe_path = os.path.join(current_dir, "testing.exe")
    args = [str(n), str(p), str(1)]
    result = subprocess.run([exe_path] + args, capture_output=True, text=True)
    print("Salida estándar:", result.stdout)
    print("Error estándar:", result.stderr)
    if result.returncode == 0: 
        lines = result.stdout.split("\n")
        resIncremental = lines[0].split(":")[1]
        resGift = lines[1].split(":")[1]
        igual = lines[2].split(":")[1]
        print(resIncremental + " " + resGift)
        return resIncremental,resGift,igual
    

def plotting():
    
    for p in range(0,5):
        tiemposI = []
        tiemposG = []
        for i in range(1,5):
            resI,resG,igual = unitTest(i,p*20)
            
         
            tiemposI.append(math.log(float(resI)))
            tiemposG.append(math.log(float(resG)))
        tiempos = [1,2,3,4]
        plt.plot(tiempos,tiemposI, "-",label ="incremental")
        plt.plot(tiempos,tiemposG, "-",label ="gift wrapping")
        plt.legend() 
        plt.title("Comparacion con p=" + str(p*20) + "%")
        plt.ylabel('Tiempo en log(microsegundos)')  # Etiqueta del eje X
        plt.xlabel('Cantidad de puntos (10^i)')  # Etiqueta del eje Y
        plt.savefig("plotP" + str(p*20))
        plt.close()


#Arraytest(10000,80)
plotting()
#unitTest(2,2)





