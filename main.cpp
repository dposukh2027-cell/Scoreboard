#include <QApplication>
#include <QWidget>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Scoreboard");

    int scoreA = 0;
    int scoreB = 0;

    QLabel* labelA = new QLabel("Player A: 0");
    QLabel* labelB = new QLabel("Player B: 0");

    QPushButton* plusA = new QPushButton("+");
    QPushButton* minusA = new QPushButton("-");

    QPushButton* plusB = new QPushButton("+");
    QPushButton* minusB = new QPushButton("-");

    QPushButton* reset = new QPushButton("Reset");

    auto updateUi = [&]() {
        labelA->setText("Player A: " + QString::number(scoreA));
        labelB->setText("Player B: " + QString::number(scoreB));
    };

    QObject::connect(plusA, &QPushButton::clicked, [&]() {
        scoreA++;
        updateUi();
    });

    QObject::connect(minusA, &QPushButton::clicked, [&]() {
        scoreA--;
        updateUi();
    });

    QObject::connect(plusB, &QPushButton::clicked, [&]() {
        scoreB++;
        updateUi();
    });

    QObject::connect(minusB, &QPushButton::clicked, [&]() {
        scoreB--;
        updateUi();
    });

    QObject::connect(reset, &QPushButton::clicked, [&]() {
        scoreA = 0;
        scoreB = 0;
        updateUi();
    });

    QVBoxLayout* mainLayout = new QVBoxLayout(&window);

    QHBoxLayout* rowA = new QHBoxLayout;
    rowA->addWidget(minusA);
    rowA->addWidget(labelA);
    rowA->addWidget(plusA);

    QHBoxLayout* rowB = new QHBoxLayout;
    rowB->addWidget(minusB);
    rowB->addWidget(labelB);
    rowB->addWidget(plusB);

    mainLayout->addLayout(rowA);
    mainLayout->addLayout(rowB);
    mainLayout->addWidget(reset);

    window.show();
    return app.exec();
}
