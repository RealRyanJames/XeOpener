#include <QApplication>
#include <QFile>
#include <QHBoxLayout>
#include <QMessageBox>
#include <QPushButton>
#include <QQmlApplicationEngine>
#include <QSignalMapper>
#include <QTextEdit>
#include <QWidget>
#include <QTextStream>
#include <QProcess>
#include <QCheckBox>
#include <QLabel>
#include <QTableWidget>
#include "Functions.hpp"

class ShowUIElement {

private:
    bool show;

public:

    ShowUIElement() {
        this->show = true;
    }

    bool isShwoingUi() {
        return this->show;
    }
};

int main(int argc, char *argv[])
{

    struct tm time;

    QApplication app(argc, argv);
    QWidget *widget = new QWidget;
    QVBoxLayout *layout = new QVBoxLayout(widget);
    Enabled::OnEnable en{};

    if (en.isEnabled()) {

        QCheckBox *enabled = new QCheckBox("Enable: IDE");

        widget->setFixedSize((1000 / 2) * 2, 1000 / 2);

        QPushButton *button = new QPushButton("Open VSCode");
        QPalette paletteUI = app.palette();

        QLabel *TitleLabel = new QLabel("Zrafty XeOpener Application");
        layout->addWidget(TitleLabel);
        QFont fontLabel("sans-serif", 20 - 5, QFont::Bold);

        TitleLabel->setStyleSheet("text-decoration: underline");
        TitleLabel->setAlignment(Qt::AlignCenter);
        TitleLabel->setFont(fontLabel);

        if (time.tm_hour <= 11) {

            paletteUI.setColor(QPalette::Window, QColor(20, 20, 20));
            app.setPalette(paletteUI);
        }

        else if (time.tm_hour >= 12 && time.tm_hour <= 16) {

            paletteUI.setColor(QPalette::Window, QColor(255, 255, 255));
            app.setPalette(paletteUI);
        }

        QLabel *label = new QLabel("Hello World");

        QApplication::setApplicationName("Zrafty XeOpener Application");

        QPushButton::connect(button, &QPushButton::clicked, [&]() {

            QApplication::setApplicationName("Welcome to Zrafty | User");
            QProcess process;

            QPushButton *close = new QPushButton("Close");

            QWidget *win = new QWidget;
            QPushButton *buttons = new QPushButton("Open Editor");
            QVBoxLayout *l = new QVBoxLayout(win);

            l->addWidget(enabled);


            QCheckBox::connect(enabled, &QCheckBox::clicked, [&]() {

                if (enabled->isChecked()) {

                    label->setText("Enabled: true");
                    system("code .");
                }

                else {
                    label->setText("Enabled: false");
                }

            });

            l->addWidget(label);

            QPushButton *backButton = new QPushButton("Go Back");
            l->addWidget(backButton);

            QPushButton::connect(backButton, &QPushButton::clicked, [&]() {

                ShowUIElement element;
                bool isShowing = element.isShwoingUi();

                if (isShowing) {
                    win->setVisible(false);
                }

                if (element.isShwoingUi()) {
                    widget->show();
                }


            });

            QPushButton::connect(close, &QPushButton::clicked, [&]() {
                QApplication::closeAllWindows();
            });


            win->setFixedSize(250 * 2, (250 * 2) / 2);

            close->setFixedSize(250, 25);
            l->addWidget(buttons);
            win->show();
            l->addWidget(close, 0, Qt::AlignCenter);
            widget->setVisible(false);
        });



        layout->addWidget(button);
        button->show();

        widget->show();

        app.exec();
    }

    return EXIT_SUCCESS;
}
