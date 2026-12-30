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
#include <windows.h>

enum ColorPicked {

    Red,
    Green,
    Blue,
};

QColor GetColor(ColorPicked colorBaseName) {

    switch(colorBaseName) {

    case ColorPicked::Red:
        return QColor(255, 0, 0);
        break;

    case ColorPicked::Green:
        return QColor(0, 255, 0);
        break;

    case ColorPicked::Blue:
        return QColor(0, 0, 255);
        break;
    }
}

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



class ShowGithubPageIcon {

private:

    bool isShownGithubPage;

public:

    bool ShowPageInitiailizer(bool isGithubPage) {
        this->isShownGithubPage = isGithubPage;
        return this->isShownGithubPage;
    }

    std::string URL() {
        return "http://www.github.com/RealRyanJames";
    }
};

class DateNow {

public:

    struct tm time;
    QLabel label;


    void GetMorning(QLabel *l) const {

        l->setText("Good Morning...");
    }

    void GetAfternoon(QLabel *l) const {

        l->setText("Good Afternoon...");
    }


    void GetEvening(QLabel *l) {

        l->setText("Good Evening...");
    }

};


int main(int argc, char *argv[])
{

    struct tm time;



    QApplication app(argc, argv);
    QWidget *widget = new QWidget;
    QVBoxLayout *layout = new QVBoxLayout(widget);
    Enabled::OnEnable en{};
    QWidget *win = new QWidget;
    QPalette palBackgroundMain = app.palette();

    if (en.isEnabled()) {

        QLabel *label = new QLabel("Running");
        QLabel *dateNowTime = new QLabel("Good: null");

        DateNow date;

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

        QLabel *AuthorLabel = new QLabel("Current Version is v0.2");
        AuthorLabel->setAlignment(Qt::AlignCenter);

        QFont fontAuthorLabel("sans-serif", 20 - 7, QFont::Thin);
        AuthorLabel->setFont(fontAuthorLabel);

        layout->addWidget(AuthorLabel);

        if (time.tm_hour <= 11) {

            paletteUI.setColor(QPalette::Window, QColor(20, 20, 20));
            app.setPalette(paletteUI);
        }

        else if (time.tm_hour >= 12 && time.tm_hour <= 16) {

            paletteUI.setColor(QPalette::Window, QColor(255, 255, 255));
            app.setPalette(paletteUI);
        }


        QApplication::setApplicationName("Zrafty XeOpener Application");


        QPushButton::connect(button, &QPushButton::clicked, [&]() {

            QApplication::setApplicationName("Welcome to Zrafty | User");
            QProcess process;

            QPushButton *close = new QPushButton("Close");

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

        if (date.time.tm_hour < 11) {
            date.GetMorning(dateNowTime);
        }

        else if (date.time.tm_hour > 11 || date.time.tm_hour < 17) {

            date.GetAfternoon(dateNowTime);
        }

        else if (date.time.tm_hour > 17 || date.time.tm_hour < 25){
            date.GetEvening(dateNowTime);
        }

        dateNowTime->setAlignment(Qt::AlignCenter);
        layout->addWidget(dateNowTime);


        QCheckBox *enableNextPage = new QCheckBox("Open Next Page | X");

        QCheckBox::connect(enableNextPage, &QCheckBox::clicked, [&]() {

            if (enableNextPage->isChecked()) {
                ShowGithubPageIcon iconChecked;
                bool githubPageShown = iconChecked.ShowPageInitiailizer(true);
                if (githubPageShown) {


                    QPushButton *buttonPagePassed = new QPushButton("Show Extra Menu");
                    QPushButton::connect(buttonPagePassed, &QPushButton::clicked, [&]() {

                        QApplication::setApplicationName("Zrafty XeOpener / Users Page");
                        QLabel *TitleLabel = new QLabel("Zrafty XeOpener / Users Page");
                        QWidget *widgetPage = new QWidget;
                        QVBoxLayout *h = new QVBoxLayout(widgetPage);
                        widgetPage->setFixedSize((1000 / 2) * 2, 1000 / 2);
                        widgetPage->show();
                        h->addWidget(TitleLabel);

                        QPushButton *conButtonWindow = new QPushButton("Open Github Profile");

                        QPushButton::connect(conButtonWindow, &QPushButton::clicked, [&]() {

                            std::string s = std::string("start ").append(iconChecked.URL());
                            system(s.c_str());
                        });

                        conButtonWindow->setStyleSheet("padding: 11px; background-color: #fff; color: #101010;");

                        h->addWidget(conButtonWindow);

                        widget->hide();
                        win->hide();
                    });

                    layout->addWidget(buttonPagePassed);
                }

                // palBackgroundMain.setColor(QPalette::Window, GetColor(ColorPicked::Green));
                // app.setPalette(palBackgroundMain);

                label->setText("NextPage: True");
                widget->show();
                win->setVisible(false);

            }

            else {
                palBackgroundMain.setColor(QPalette::Window, GetColor(ColorPicked::Red));
                app.setPalette(palBackgroundMain);
                label->setText("NextPage false");
                widget->setVisible(false);
                button->show();
            }
        });

        layout->addWidget(enableNextPage);
        layout->addWidget(button);
        button->show();

        widget->show();

        app.exec();
    }

    return EXIT_SUCCESS;
}
