#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Notificacao {
protected:
    std::string destinatario;
    std::string mensagem;

public:
    Notificacao(const std::string& dest, const std::string& msg)
        : destinatario(dest), mensagem(msg) {}

    virtual ~Notificacao() = default;
    virtual void enviar() const = 0;
};

class Email : public Notificacao {
private:
    std::string assunto;

public:
    Email(const std::string& dest, const std::string& ass, const std::string& msg)
        : Notificacao(dest, msg), assunto(ass) {}

    void enviar() const override {
        std::cout << "[EMAIL] Para: " << destinatario
                  << " | Assunto: " << assunto
                  << " | Msg: " << mensagem << "\n";
    }
};

class SMS : public Notificacao {
public:
    SMS(const std::string& numero, const std::string& msg)
        : Notificacao(numero, msg) {}

    void enviar() const override {
        std::cout << "[SMS] Numero: " << destinatario
                  << " | Msg: " << mensagem << "\n";
    }
};

class NotificacaoPush : public Notificacao {
private:
    std::string aplicativo;

public:
    NotificacaoPush(const std::string& usuario, const std::string& app, const std::string& msg)
        : Notificacao(usuario, msg), aplicativo(app) {}

    void enviar() const override {
        std::cout << "[PUSH - " << aplicativo << "] Usuario: " << destinatario
                  << " | Msg: " << mensagem << "\n";
    }
};

int main() {
    std::vector<std::unique_ptr<Notificacao>> fila;
    fila.push_back(std::make_unique<Email>("aluno@ufmt.br", "Notas", "Sua nota foi publicada."));
    fila.push_back(std::make_unique<SMS>("+55 66 99999-0000", "Codigo de verificacao: 4821"));
    fila.push_back(std::make_unique<NotificacaoPush>("andre.abreu", "PortalAcademico", "Nova aula disponivel."));

    for (const auto& notificacao : fila) {
        notificacao->enviar();
    }

    return 0;
}
