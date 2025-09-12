/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout;
    QLabel *label;
    QComboBox *operationComboBox;
    QLabel *label_4;
    QTextEdit *inputTextEdit;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout;
    QLineEdit *inputPathLineEdit;
    QPushButton *uploadButton;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *processButton;
    QPushButton *downloadButton;
    QLabel *statusLabel;
    QTextEdit *logTextEdit;
    QProgressBar *progressBar;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(700, 550);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        label = new QLabel(centralwidget);
        label->setObjectName("label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label);

        operationComboBox = new QComboBox(centralwidget);
        operationComboBox->addItem(QString());
        operationComboBox->addItem(QString());
        operationComboBox->addItem(QString());
        operationComboBox->addItem(QString());
        operationComboBox->addItem(QString());
        operationComboBox->addItem(QString());
        operationComboBox->setObjectName("operationComboBox");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, operationComboBox);

        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_4);

        inputTextEdit = new QTextEdit(centralwidget);
        inputTextEdit->setObjectName("inputTextEdit");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, inputTextEdit);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, label_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        inputPathLineEdit = new QLineEdit(centralwidget);
        inputPathLineEdit->setObjectName("inputPathLineEdit");
        inputPathLineEdit->setReadOnly(true);

        horizontalLayout->addWidget(inputPathLineEdit);

        uploadButton = new QPushButton(centralwidget);
        uploadButton->setObjectName("uploadButton");

        horizontalLayout->addWidget(uploadButton);


        formLayout->setLayout(2, QFormLayout::ItemRole::FieldRole, horizontalLayout);


        verticalLayout->addLayout(formLayout);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        processButton = new QPushButton(centralwidget);
        processButton->setObjectName("processButton");

        horizontalLayout_3->addWidget(processButton);

        downloadButton = new QPushButton(centralwidget);
        downloadButton->setObjectName("downloadButton");

        horizontalLayout_3->addWidget(downloadButton);


        verticalLayout->addLayout(horizontalLayout_3);

        statusLabel = new QLabel(centralwidget);
        statusLabel->setObjectName("statusLabel");

        verticalLayout->addWidget(statusLabel);

        logTextEdit = new QTextEdit(centralwidget);
        logTextEdit->setObjectName("logTextEdit");
        logTextEdit->setReadOnly(true);

        verticalLayout->addWidget(logTextEdit);

        progressBar = new QProgressBar(centralwidget);
        progressBar->setObjectName("progressBar");
        progressBar->setValue(0);
        progressBar->setStyleSheet(QString::fromUtf8("\n"
"        QProgressBar {\n"
"            border: 2px solid #555;\n"
"            border-radius: 5px;\n"
"            background-color: #222;\n"
"            text-align: center;\n"
"        }\n"
"\n"
"        QProgressBar::chunk {\n"
"            background-color: #0f0;   /* green fill */\n"
"            width: 10px;              /* width of each \"cell\" */\n"
"            margin: 1px;\n"
"        }\n"
"    "));

        verticalLayout->addWidget(progressBar);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Crypto App", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Operation:", nullptr));
        operationComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "Generate RSA Key Pair", nullptr));
        operationComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "RSA Encrypt", nullptr));
        operationComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "RSA Decrypt", nullptr));
        operationComboBox->setItemText(3, QCoreApplication::translate("MainWindow", "Generate DSA Key Pair", nullptr));
        operationComboBox->setItemText(4, QCoreApplication::translate("MainWindow", "DSA Sign", nullptr));
        operationComboBox->setItemText(5, QCoreApplication::translate("MainWindow", "DSA Verify", nullptr));

        label_4->setText(QCoreApplication::translate("MainWindow", "Text Input:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Input File:", nullptr));
        uploadButton->setText(QCoreApplication::translate("MainWindow", "Choose File...", nullptr));
        processButton->setText(QCoreApplication::translate("MainWindow", "Process", nullptr));
        downloadButton->setText(QCoreApplication::translate("MainWindow", "Download Output", nullptr));
        statusLabel->setText(QCoreApplication::translate("MainWindow", "Status / Logs:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
