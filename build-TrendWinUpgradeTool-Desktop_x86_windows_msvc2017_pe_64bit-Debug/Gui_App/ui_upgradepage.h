/********************************************************************************
** Form generated from reading UI file 'upgradepage.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_UPGRADEPAGE_H
#define UI_UPGRADEPAGE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_UpgradePage
{
public:
    QLabel *label_productType;
    QComboBox *upobj_combox;
    QPushButton *btnRefreshUpgradeFile;
    QPushButton *btn_StartUpgrade;
    QPushButton *btnStopUpgrade;
    QProgressBar *upgrade_rogressBar;
    QLabel *lable_upgradeFile;
    QComboBox *upBinFile_combox;
    QLineEdit *lineEdit_upgradeStatus;
    QLineEdit *lineEdit_upgrade_precentage;
    QGroupBox *groupBox;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *lineEdit_IAP_Ver;
    QLineEdit *lineEdit_APP_Ver;
    QLineEdit *lineEdit_mac;
    QPushButton *btnQueryVersion;
    QLabel *label_4;
    QLineEdit *lineEdit_hard_Ver;

    void setupUi(QWidget *UpgradePage)
    {
        if (UpgradePage->objectName().isEmpty())
            UpgradePage->setObjectName(QString::fromUtf8("UpgradePage"));
        UpgradePage->resize(578, 494);
        label_productType = new QLabel(UpgradePage);
        label_productType->setObjectName(QString::fromUtf8("label_productType"));
        label_productType->setGeometry(QRect(21, 20, 121, 25));
        QFont font;
        font.setFamily(QString::fromUtf8("Arial"));
        font.setPointSize(11);
        font.setBold(true);
        font.setWeight(75);
        label_productType->setFont(font);
        upobj_combox = new QComboBox(UpgradePage);
        upobj_combox->setObjectName(QString::fromUtf8("upobj_combox"));
        upobj_combox->setGeometry(QRect(150, 20, 181, 25));
        btnRefreshUpgradeFile = new QPushButton(UpgradePage);
        btnRefreshUpgradeFile->setObjectName(QString::fromUtf8("btnRefreshUpgradeFile"));
        btnRefreshUpgradeFile->setGeometry(QRect(510, 57, 30, 30));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Resource/assert/refresh"), QSize(), QIcon::Normal, QIcon::Off);
        btnRefreshUpgradeFile->setIcon(icon);
        btn_StartUpgrade = new QPushButton(UpgradePage);
        btn_StartUpgrade->setObjectName(QString::fromUtf8("btn_StartUpgrade"));
        btn_StartUpgrade->setGeometry(QRect(20, 106, 161, 51));
        btn_StartUpgrade->setFont(font);
        btnStopUpgrade = new QPushButton(UpgradePage);
        btnStopUpgrade->setObjectName(QString::fromUtf8("btnStopUpgrade"));
        btnStopUpgrade->setGeometry(QRect(380, 106, 161, 51));
        btnStopUpgrade->setFont(font);
        upgrade_rogressBar = new QProgressBar(UpgradePage);
        upgrade_rogressBar->setObjectName(QString::fromUtf8("upgrade_rogressBar"));
        upgrade_rogressBar->setGeometry(QRect(20, 350, 521, 23));
        upgrade_rogressBar->setValue(0);
        lable_upgradeFile = new QLabel(UpgradePage);
        lable_upgradeFile->setObjectName(QString::fromUtf8("lable_upgradeFile"));
        lable_upgradeFile->setGeometry(QRect(20, 60, 121, 25));
        lable_upgradeFile->setFont(font);
        upBinFile_combox = new QComboBox(UpgradePage);
        upBinFile_combox->setObjectName(QString::fromUtf8("upBinFile_combox"));
        upBinFile_combox->setGeometry(QRect(150, 60, 361, 25));
        lineEdit_upgradeStatus = new QLineEdit(UpgradePage);
        lineEdit_upgradeStatus->setObjectName(QString::fromUtf8("lineEdit_upgradeStatus"));
        lineEdit_upgradeStatus->setGeometry(QRect(20, 390, 521, 41));
        QFont font1;
        font1.setFamily(QString::fromUtf8("Arial"));
        font1.setPointSize(10);
        font1.setBold(true);
        font1.setWeight(75);
        lineEdit_upgradeStatus->setFont(font1);
        lineEdit_upgradeStatus->setReadOnly(true);
        lineEdit_upgrade_precentage = new QLineEdit(UpgradePage);
        lineEdit_upgrade_precentage->setObjectName(QString::fromUtf8("lineEdit_upgrade_precentage"));
        lineEdit_upgrade_precentage->setGeometry(QRect(20, 440, 521, 41));
        lineEdit_upgrade_precentage->setFont(font1);
        lineEdit_upgrade_precentage->setReadOnly(true);
        groupBox = new QGroupBox(UpgradePage);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(20, 170, 521, 171));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 67, 91, 16));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 105, 101, 20));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(10, 145, 81, 16));
        lineEdit_IAP_Ver = new QLineEdit(groupBox);
        lineEdit_IAP_Ver->setObjectName(QString::fromUtf8("lineEdit_IAP_Ver"));
        lineEdit_IAP_Ver->setGeometry(QRect(120, 64, 261, 24));
        lineEdit_IAP_Ver->setReadOnly(true);
        lineEdit_APP_Ver = new QLineEdit(groupBox);
        lineEdit_APP_Ver->setObjectName(QString::fromUtf8("lineEdit_APP_Ver"));
        lineEdit_APP_Ver->setGeometry(QRect(120, 103, 261, 24));
        lineEdit_APP_Ver->setReadOnly(true);
        lineEdit_mac = new QLineEdit(groupBox);
        lineEdit_mac->setObjectName(QString::fromUtf8("lineEdit_mac"));
        lineEdit_mac->setGeometry(QRect(120, 140, 261, 24));
        lineEdit_mac->setReadOnly(true);
        btnQueryVersion = new QPushButton(groupBox);
        btnQueryVersion->setObjectName(QString::fromUtf8("btnQueryVersion"));
        btnQueryVersion->setGeometry(QRect(400, 124, 111, 41));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(10, 30, 101, 16));
        lineEdit_hard_Ver = new QLineEdit(groupBox);
        lineEdit_hard_Ver->setObjectName(QString::fromUtf8("lineEdit_hard_Ver"));
        lineEdit_hard_Ver->setGeometry(QRect(120, 27, 261, 24));
        lineEdit_hard_Ver->setReadOnly(true);

        retranslateUi(UpgradePage);

        QMetaObject::connectSlotsByName(UpgradePage);
    } // setupUi

    void retranslateUi(QWidget *UpgradePage)
    {
        UpgradePage->setWindowTitle(QApplication::translate("UpgradePage", "Form", nullptr));
        label_productType->setText(QApplication::translate("UpgradePage", "\346\235\277\345\215\241\347\261\273\345\236\213", nullptr));
        btnRefreshUpgradeFile->setText(QString());
        btn_StartUpgrade->setText(QApplication::translate("UpgradePage", "\345\220\257\345\212\250\345\215\207\347\272\247", nullptr));
        btnStopUpgrade->setText(QApplication::translate("UpgradePage", "\345\201\234\346\255\242\345\215\207\347\272\247", nullptr));
        lable_upgradeFile->setText(QApplication::translate("UpgradePage", "\345\215\207\347\272\247\346\226\207\344\273\266", nullptr));
        groupBox->setTitle(QApplication::translate("UpgradePage", "\347\263\273\347\273\237\347\211\210\346\234\254\345\217\267", nullptr));
        label->setText(QApplication::translate("UpgradePage", "IAP \347\211\210\346\234\254\345\217\267\357\274\232", nullptr));
        label_2->setText(QApplication::translate("UpgradePage", "APP \347\211\210\346\234\254\345\217\267\357\274\232", nullptr));
        label_3->setText(QApplication::translate("UpgradePage", "UID\357\274\232", nullptr));
        lineEdit_mac->setText(QString());
        btnQueryVersion->setText(QApplication::translate("UpgradePage", "\346\237\245\350\257\242\347\211\210\346\234\254\344\277\241\346\201\257", nullptr));
        label_4->setText(QApplication::translate("UpgradePage", "\347\241\254\344\273\266\347\211\210\346\234\254\345\217\267\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class UpgradePage: public Ui_UpgradePage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_UPGRADEPAGE_H
