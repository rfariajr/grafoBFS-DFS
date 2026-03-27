import random

numEntradas = 25
nMaxVertices = 300

for i in range(numEntradas):
    #Cria os arquivos com os dados de entrada
    nomeArquivo = f"e{i + 1:02}.txt"

    #Abre o arquivo
    arquivo = open(nomeArquivo, 'w')
    
    #Gera o número de vértices
    numVertices = random.randint(2, nMaxVertices)

    #Escreve o número de vértices no arquivo
    arquivo.write(f"{numVertices}\n")

    for j in range(numVertices):
        
        #Gera o grau do vértice
        grauVertice = random.randint(0, numVertices - 1)
        
        #Escreve o grau do vértice na linha
        arquivo.write(f"{grauVertice}")
        
        #Gera os vértices vizinhos
        if grauVertice > 0:
            #Gera uma lista com os vizinhos
            vizinhos = random.sample(range(numVertices), grauVertice)
            arquivo.write(f" ")
            print(*vizinhos, sep = " ", file=arquivo)

        else:
            arquivo.write("\n")
    

    #Fecha o arquivo
    arquivo.close()
