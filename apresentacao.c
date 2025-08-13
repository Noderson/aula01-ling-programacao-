#include <stdio.h>



int main() {
	char nome [100], curso [100];
	int idade, ano_nascimento;
	
	printf("===PROGRAMA DE APRESENTACAO ===\n");
	
	printf("DIGITE SEU NOME COMPLETO:");
	fgets(nome,sizeof(nome), stdin);
	
	printf ("DIGITE A SUA IDADE:");
	scanf("%d",&idade);
	
	printf("DIGITE SEU CURSO:");
	scanf(" %99[^\n]",curso); // lê string com espaços
	
	//cáculos
	ano_nascimento = 2025 - idade;
	
	// saída
    printf("\n=== BEM-VINDO, ===\n");
    printf("Ola, %s\n",nome);
    printf("voce tem %d anos e estuda em %s\n" , idade, curso);
    printf("voce nasceu aproximadamente em %d\n", ano_nascimento);
    
   
  
	return 0;
}
