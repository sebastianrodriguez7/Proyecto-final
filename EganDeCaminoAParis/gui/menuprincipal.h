#ifndef MENUPRINCIPAL_H
#define MENUPRINCIPAL_H

#include <QWidget>
#include "estrategiadificultad.h"

class QComboBox;
class QLabel;

class MenuPrincipal : public QWidget
{
    Q_OBJECT

public:
    explicit MenuPrincipal(QWidget *parent = nullptr);

signals:
    void jugarSolicitado(Dificultad dificultad);
    void practicarNivel2Solicitado();
    void salirSolicitado();

private slots:
    void alPresionarJugar();

private:
    QComboBox *selectorDificultad;
    QLabel *imagenMenuLabel = nullptr;
};

#endif // MENUPRINCIPAL_H