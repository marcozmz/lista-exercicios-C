#include <stdio.h>

struct data {
    int mes;
    int ano;
};

struct cabecaGado {
    int codigo;
    int litrosLeite;
    int alimentoIngerido;
    struct data nasc;
    char abate;
};



void exibirMenu(){
    printf("\n1) Ler a base de dados (código, leite, alim, nasc.mês e nasc.ano).\n2) Preencher o campo abate\n3) Mostrar a quantidade total de leite produzida por semana na fazenda.\n4) Mostrar a quantidade total de alimento consumido por semana na fazenda.\n5) Mostrar a quantidade total de leite que vai ser produzido por semana na fazenda, após o abate\n6) Mostrar a quantidade total de alimento que vai ser consumido por semana na fazenda, após o abate\n7) Mostrar número de cabeças de gado que irão para o abate.\n8) Sair do programa.");
}

void lerBaseDados(struct cabecaGado gado[], int cadastrados){
    if(cadastrados == 0){
    printf("\nNao possuem gados cadastrados\n");
    return;
    }

    for(int i = 0; i < cadastrados; i++){
        printf("\nO gado codigo: %d | ingere %d litros de leite | se alimenta de %d kg | nasceu no mes %d e ano %d | abate: %c\n", gado[i].codigo, gado[i].litrosLeite, gado[i].alimentoIngerido, gado[i].nasc.mes, gado[i].nasc.ano, gado[i].abate);
    }
};

int preencherCampos(struct cabecaGado gado[], int cadastrados){

    if(cadastrados >= 48000){
        printf("Limite máximo atingido!\n");
        return cadastrados;
    }

    printf("Digite o código: ");
    scanf("%d", &gado[cadastrados].codigo);

    printf("Litros de leite por semana: ");
    scanf("%d", &gado[cadastrados].litrosLeite);

    printf("Alimento ingerido (kg): ");
    scanf("%d", &gado[cadastrados].alimentoIngerido);

    printf("Mês de nascimento: ");
    scanf("%d", &gado[cadastrados].nasc.mes);

    printf("Ano de nascimento: ");
    scanf("%d", &gado[cadastrados].nasc.ano);

    int idade = 2025 - gado[cadastrados].nasc.ano;
    
    if (gado[cadastrados].litrosLeite < 40 || gado[cadastrados].litrosLeite > 70 || gado[cadastrados].alimentoIngerido > 50 || idade > 5) {
        gado[cadastrados].abate = 'S';
    } else {
        gado[cadastrados].abate = 'N';
    }

    return cadastrados + 1;
};

void leiteProduzido(struct cabecaGado gado[], int cadastrados){
    int total = 0;
    for(int i = 0; i < cadastrados; i++){
        total += gado[i].litrosLeite;
    }
    printf("\nO total de leite produzido na semana foram %d Litros\n", total);
};

void alimentoConsumido(struct cabecaGado gado[], int cadastrados){
    int total = 0;
    for(int i = 0; i < cadastrados; i++){
        total += gado[i].alimentoIngerido;
    }
    printf("\nO total de alimento ingerido na semana foram %d Kg\n", total);
};

void futuroLeiteProduzido(struct cabecaGado gado[], int cadastrados){
    int total = 0;
    for(int i = 0; i < cadastrados; i++){
        if(gado[i].abate == 'N'){
            total += gado[i].litrosLeite;
        }
    }
    printf("\nO total de Litros de leite que serão produzidos sem os Abatidos será: %d\n", total);
};

void futuroAlimentoConsumido(struct cabecaGado gado[], int cadastrados){
    int total = 0;
    for(int i = 0; i < cadastrados; i++){
        if(gado[i].abate == 'N'){
            total += gado[i].alimentoIngerido;
        }
    }
    printf("\nO total de alimentos ingeridos serão: %d\n", total);
};

void qntAbate(struct cabecaGado gado[], int cadastrados){
    int total = 0;
    for(int i = 0; i < cadastrados; i++){
        if(gado[i].abate == 'S'){
            total++;
        }
    }
    printf("\nO total de abates será: %d\n", total);
};



int main() {

    struct cabecaGado gado[48000];
    int opcao = 0;
    int cadastrados = 0;

    do{
        exibirMenu();

        printf("\n\nDigite sua opção: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            lerBaseDados(gado, cadastrados);
            break;
        
        case 2:
            cadastrados = preencherCampos(gado, cadastrados);
            break;

        case 3:
            leiteProduzido(gado, cadastrados);
            break;
        
        case 4:
            alimentoConsumido(gado, cadastrados);
            break;

        case 5:
            futuroLeiteProduzido(gado, cadastrados);
            break;

        case 6:
            futuroAlimentoConsumido(gado, cadastrados);
            break;

        case 7:
            qntAbate(gado, cadastrados);
            break;

        case 8:
            printf("\nEncerrando programa...\n");
            break;
        
        default:
            printf("\nDigite uma opção válida\n");
            break;
        }

    }while(opcao != 8);


    return 0;
}