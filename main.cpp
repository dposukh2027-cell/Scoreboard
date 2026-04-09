#include <QApplication>
#include <QWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QComboBox>
#include <QTabWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>
#include <QLabel>

class Converter : public QWidget {
    Q_OBJECT

public:
    Converter(QWidget *parent = nullptr) : QWidget(parent) {

        tabWidget = new QTabWidget(this);


        QWidget *lengthTab = new QWidget();
        QWidget *massTab = new QWidget();
        QWidget *tempTab = new QWidget();


        tabWidget->addTab(lengthTab, "Length");
        tabWidget->addTab(massTab, "Mass");
        tabWidget->addTab(tempTab, "Temperature");


        createTab(lengthTab, "m", "km", "in", "ft", "mi");
        createTab(massTab, "kg", "lb", "oz");
        createTab(tempTab, "°C", "°F", "K");


        btnConvert = new QPushButton("Convert", this);
        connect(btnConvert, &QPushButton::clicked, this, &Converter::onConvertClicked);


        QVBoxLayout *mainLayout = new QVBoxLayout();
        mainLayout->addWidget(tabWidget);
        mainLayout->addWidget(btnConvert);
        setLayout(mainLayout);


        setWindowTitle("Unit Converter");
        resize(400, 300);
    }

private slots:
    void onConvertClicked() {

        bool ok1, ok2;
        double topValue = editTop->text().toDouble(&ok1);
        double bottomValue = editBottom->text().toDouble(&ok2);

        if (!ok1 || !ok2) {
            QMessageBox::warning(this, "Помилка", "Будь ласка, введіть коректні значення для конвертації.");
            return;
        }


        if (comboTopUnit->currentText() == "метри (m)" && comboBottomUnit->currentText() == "кілометри (km)") {
            bottomValue = topValue / 1000.0;
        } else if (comboTopUnit->currentText() == "кілометри (km)" && comboBottomUnit->currentText() == "метри (m)") {
            bottomValue = topValue * 1000.0;
        } else if (comboTopUnit->currentText() == "фунти (lb)" && comboBottomUnit->currentText() == "кілограм (kg)") {
            bottomValue = topValue * 0.453592;
        }


        editBottom->setText(QString::number(bottomValue));
    }

private:
    void createTab(QWidget *tab, const QString &unit1, const QString &unit2, const QString &unit3 = "", const QString &unit4 = "", const QString &unit5 = "") {
        QVBoxLayout *layout = new QVBoxLayout();


        editTop = new QLineEdit(this);
        comboTopUnit = new QComboBox(this);
        comboTopUnit->addItem(unit1);
        comboTopUnit->addItem(unit2);
        if (!unit3.isEmpty()) comboTopUnit->addItem(unit3);
        if (!unit4.isEmpty()) comboTopUnit->addItem(unit4);
        if (!unit5.isEmpty()) comboTopUnit->addItem(unit5);

        editBottom = new QLineEdit(this);
        comboBottomUnit = new QComboBox(this);
        comboBottomUnit->addItem(unit1);
        comboBottomUnit->addItem(unit2);
        if (!unit3.isEmpty()) comboBottomUnit->addItem(unit3);
        if (!unit4.isEmpty()) comboBottomUnit->addItem(unit4);
        if (!unit5.isEmpty()) comboBottomUnit->addItem(unit5);


        layout->addWidget(new QLabel("Enter value:"));
        layout->addWidget(editTop);
        layout->addWidget(comboTopUnit);
        layout->addWidget(new QLabel("Converted value:"));
        layout->addWidget(editBottom);
        layout->addWidget(comboBottomUnit);

        tab->setLayout(layout);
    }

private:
    QTabWidget *tabWidget;
    QLineEdit *editTop;
    QComboBox *comboTopUnit;
    QLineEdit *editBottom;
    QComboBox *comboBottomUnit;
    QPushButton *btnConvert;
};

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    Converter converter;
    converter.show();
    return app.exec();
}

#include "main.moc"
