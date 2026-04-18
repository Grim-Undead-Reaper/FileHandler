## Meu manipulador de arquivos

Esse programa consiste num simples de manipulador de arquivos, ele tem funções para criar arquivos, editar/substituir arquivos e ler arquivos.

## Funções

#### ```CreateFile(FILE *file, char *filename)```

Cria um nome arquivo caso ele não exista.

#### parametros:

```*file``` é uma variável do tipo FILE.

```*filename``` representa o nome pelo qual o arquivo será salvo.

#### ```WriteFile(FILE *file, char *filename, bool append)```

Ela serve pra gravar dados no arquivo, seja juntando conteudo a ele ou sobrescrevendo ele.

```*file``` é uma variável do tipo FILE.

```*filename``` representa o arquivo.

```bool``` essa variável define se o texto irá se juntar ao texto anterior, ou se ele vai sobrescrever o arquivo.

#### ```ReadFile(FILE *file, char *filename)```

Ele lê e exibe o conteudo do arquivo.

```*file``` é uma variável do tipo FILE.

```*filename``` representa o arquivo.