#ifndef BMIFENSTER_H
#define BMIFENSTER_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class BmiFenster; }
QT_END_NAMESPACE

class BmiFenster : public QWidget {
    Q_OBJECT

public:
    BmiFenster(QWidget *parent = nullptr);
    ~BmiFenster();

private slots:
    // Unsere Funktion, die rechnet, wenn der Button geklickt wird
    void bmiBerechnen();

private:
    // Der wichtigste Zeiger auf unsere gemalte Oberfläche!
    Ui::BmiFenster *ui;
};

#endif // BMIFENSTER_H