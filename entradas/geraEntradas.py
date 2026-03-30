import random

numEntradas = 25
nMaxVertices = 50

for i in range(numEntradas):
    #Cria os arquivos
    nomeArquivo = f"e{i + 1:02}.txt"
    
    probMinAresta = random.uniform(0.0, 0.5) 
    probMaxAresta = random.uniform(probMinAresta, 1)

    with open(nomeArquivo, 'w') as arquivo:

        numVertices = random.randint(2, nMaxVertices)
        arquivo.write(f"{numVertices}\n")

        adj = {v: [] for v in range(numVertices)}

        #Gera as arestas
        for u in range(numVertices):
        
            #Gera a probabilidade de gerar uma aresta
            probAresta = random.uniform(probMinAresta, probMaxAresta)
            
            for v in range(u + 1, numVertices):
                if random.random() < probAresta:
                    adj[u].append(v)
                    adj[v].append(u)

        #Escreve as arestas no arquivo
        for idAtual in range(numVertices):
            vizinhos = adj[idAtual]
            grau = len(vizinhos)
            linha = f"{idAtual} {grau}"
            if grau > 0:
                strVizinhos = " ".join(map(str, vizinhos))
                linha += f" {strVizinhos}"

            arquivo.write(linha + "\n")
