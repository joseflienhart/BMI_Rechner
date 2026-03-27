#include "bmifenster.h"
#include "ui_bmifenster.h" // Wird von CMake automatisch generiert

BmiFenster::BmiFenster(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::BmiFenster)
{
    // Baut das gemalte Fenster auf
    ui->setupUi(this);
    setWindowTitle("Mein BMI Rechner");

    // Startwerte für unsere Zahlenfelder setzen
    ui->gewichtFeld->setValue(75.0); // 75 kg
    ui->groesseFeld->setValue(1.75); // 1.75 Meter

    // Den gemalten Knopf mit unserer Funktion verbinden
    connect(ui->berechnenButton, &QPushButton::clicked, this, &BmiFenster::bmiBerechnen);
}

BmiFenster::~BmiFenster() {
    delete ui;
}

void BmiFenster::bmiBerechnen() {
    // Da wir QDoubleSpinBox nutzen, können wir direkt Zahlen (value)
    // statt Text auslesen. Das ist perfekt zum Rechnen!
    double gewicht = ui->gewichtFeld->value();
    double groesse = ui->groesseFeld->value();

    // Verhindern, dass durch 0 geteilt wird (falls der Nutzer 0 Meter eingibt)
    if (groesse > 0) {
        // BMI Formel: Gewicht / (Größe * Größe)
        double bmi = gewicht / (groesse * groesse);

        // Das Ergebnis als Text in unser Label schreiben
        // QString::number(bmi, 'f', 1) rundet die Zahl auf 1 Kommastelle
        ui->ergebnisLabel->setText("Dein BMI ist: " + QString::number(bmi, 'f', 1));
    }
}