/********************************************************************************
** Form generated from reading UI file 'systemsettingpage.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SYSTEMSETTINGPAGE_H
#define UI_SYSTEMSETTINGPAGE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SystemSettingPage
{
public:
    QLabel *label_com;
    QComboBox *cb_Master_ComPort;
    QPushButton *btnPortRefresh;
    QPushButton *btnOpen;
    QPushButton *btnClose;

    void setupUi(QWidget *SystemSettingPage)
    {
        if (SystemSettingPage->objectName().isEmpty())
            SystemSettingPage->setObjectName(QString::fromUtf8("SystemSettingPage"));
        SystemSettingPage->resize(590, 494);
        label_com = new QLabel(SystemSettingPage);
        label_com->setObjectName(QString::fromUtf8("label_com"));
        label_com->setGeometry(QRect(30, 30, 120, 16));
        label_com->setMinimumSize(QSize(100, 0));
        label_com->setMaximumSize(QSize(120, 16777215));
        QFont font;
        font.setFamily(QString::fromUtf8("Arial"));
        font.setPointSize(10);
        font.setBold(true);
        font.setWeight(75);
        label_com->setFont(font);
        cb_Master_ComPort = new QComboBox(SystemSettingPage);
        cb_Master_ComPort->setObjectName(QString::fromUtf8("cb_Master_ComPort"));
        cb_Master_ComPort->setGeometry(QRect(158, 28, 121, 23));
        btnPortRefresh = new QPushButton(SystemSettingPage);
        btnPortRefresh->setObjectName(QString::fromUtf8("btnPortRefresh"));
        btnPortRefresh->setGeometry(QRect(290, 28, 21, 21));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Resource/assert/refresh"), QSize(), QIcon::Normal, QIcon::Off);
        btnPortRefresh->setIcon(icon);
        btnOpen = new QPushButton(SystemSettingPage);
        btnOpen->setObjectName(QString::fromUtf8("btnOpen"));
        btnOpen->setGeometry(QRect(30, 70, 120, 40));
        btnOpen->setFont(font);
        btnClose = new QPushButton(SystemSettingPage);
        btnClose->setObjectName(QString::fromUtf8("btnClose"));
        btnClose->setGeometry(QRect(180, 70, 120, 40));
        btnClose->setFont(font);

        retranslateUi(SystemSettingPage);

        QMetaObject::connectSlotsByName(SystemSettingPage);
    } // setupUi

    void retranslateUi(QWidget *SystemSettingPage)
    {
        SystemSettingPage->setWindowTitle(QApplication::translate("SystemSettingPage", "Form", nullptr));
        label_com->setText(QApplication::translate("SystemSettingPage", "\344\270\273\346\216\247\347\253\257\345\217\243", nullptr));
        btnPortRefresh->setText(QString());
        btnOpen->setText(QApplication::translate("SystemSettingPage", "Open", nullptr));
        btnClose->setText(QApplication::translate("SystemSettingPage", "Close", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SystemSettingPage: public Ui_SystemSettingPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SYSTEMSETTINGPAGE_H
