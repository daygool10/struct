#include <stdio.h>

struct Aluno{

int RA, CPF, RG;
char nome[30], endereco[50],
email[30], celular[20];
float mediaGeral;

}; struct Aluno a;

void cadastrar(){
printf("Cadastro de Aluno\n");

printf("entre com o RA: ");
scanf("%d", &a.RA);

printf("\nentre com o CPF: ");
scanf("%d", &a.CPF);

printf("\nentre com o RG: ");
scanf("%d", &a.RG);

getchar();

printf("\nentre com o nome do aluno: ");
fgets(a.nome, 30, stdin);

printf("\nentre com o endereco: ");
fgets(a.endereco, 50, stdin);

printf("\nentre com o email: ");
fgets(a.email, 30, stdin);

printf("\nentre com o celular: ");
fgets(a.celular, 30, stdin);

printf("\nentre com a media geral do aluno: ");
scanf("%f", &a.mediaGeral);

}

void exibir(){

printf("\nDados cadastrados");
printf("\nRA: %d", a.RA);
printf("\nCPF: %d", a.CPF);
printf("\nRG: %d", a.RG);
printf("\nNome: %s", a.nome);
printf("Endereco: %s", a.endereco);
printf("Email: %s", a.email);
printf("Celular: %s", a.celular);
printf("Media geral: %.2f", a.mediaGeral);
}

int main(){

cadastrar();
exibir();


}
