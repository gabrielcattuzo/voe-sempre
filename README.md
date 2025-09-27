# Voe Sempre - Interface Interativa de Gestão de Voos

Bem-vindo ao repositório do projeto **Voe Sempre**, uma interface interativa desenvolvida para uma empresa aérea, focada na gestão eficiente de voos. Este projeto visa proporcionar uma experiência intuitiva para usuários, permitindo o gerenciamento de reservas, rotas e informações de voo em tempo real.

## Descrição

O **Voe Sempre** é uma aplicação web interativa que simula o sistema de gerenciamento de uma companhia aérea. Ele inclui funcionalidades para cadastrar voos, consultar disponibilidade, gerenciar passageiros e visualizar dashboards com métricas operacionais. O projeto é construído com tecnologias modernas para garantir usabilidade e escalabilidade.

## Funcionalidades Principais

- **Gestão de Voos**: Cadastro, edição e exclusão de voos, incluindo horários, rotas e status.
- **Reservas de Passagens**: Interface para busca e reserva de assentos, com verificação de disponibilidade.
- **Dashboard Administrativo**: Visualizações gráficas de dados, como taxa de ocupação e atrasos.
- **Interface Responsiva**: Design adaptável para desktop, tablet e mobile.
- **Integração com Banco de Dados**: Armazenamento seguro de informações de voos e usuários.

## Tecnologias Utilizadas

- **Frontend**: HTML5, CSS3, JavaScript (com React.js para componentes interativos).
- **Backend**: Node.js com Express para APIs.
- **Banco de Dados**: MongoDB para persistência de dados.
- **Outras Ferramentas**: Git para versionamento, Bootstrap para estilização.

## Instalação

Para configurar o projeto localmente, siga estes passos:

1. Clone o repositório:
git clone https://github.com/gabrielcattuzo/voe-sempre.git


2. Navegue para o diretório do projeto:
cd voe-sempre


3. Instale as dependências (assumindo uso de npm):
npm install



4. Configure o ambiente:
- Crie um arquivo `.env` na raiz do projeto e adicione variáveis como `MONGODB_URI` e `PORT`.
- Exemplo de `.env`:
  ```
  MONGODB_URI=mongodb://localhost:27017/voe-sempre
  PORT=3000
  ```

5. Inicie o servidor:
npm start



A aplicação estará disponível em `http://localhost:3000`.

## Uso

- Acesse a interface principal para navegar pelas seções de voos e reservas.
- Para administradores, utilize as credenciais padrão (defina-as no backend) para acessar o dashboard.
- Teste as funcionalidades de busca e gerenciamento para simular operações reais de uma companhia aérea.

Obrigado por visitar o projeto **Voe Sempre**! 🚀
