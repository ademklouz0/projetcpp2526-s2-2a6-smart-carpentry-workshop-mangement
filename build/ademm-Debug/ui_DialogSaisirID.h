/********************************************************************************
** Form generated from reading UI file 'DialogSaisirID.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGSAISIRID_H
#define UI_DIALOGSAISIRID_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_DialogSaisirID
{
public:
    QVBoxLayout *mainLayout;
    QLabel *label_titre;
    QFormLayout *formLayout;
    QLabel *label_id;
    QLineEdit *le_id;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *btnLayout;
    QPushButton *btn_annuler;
    QPushButton *btn_suivant;

    void setupUi(QDialog *DialogSaisirID)
    {
        if (DialogSaisirID->objectName().isEmpty())
            DialogSaisirID->setObjectName("DialogSaisirID");
        DialogSaisirID->resize(370, 185);
        DialogSaisirID->setStyleSheet(QString::fromUtf8("\n"
"QDialog {\n"
"    background-color: #EDE0C8;\n"
"}\n"
"QLabel {\n"
"    color: #2E1A00;\n"
"    font-weight: bold;\n"
"    font-size: 12px;\n"
"    background-color: transparent;\n"
"}\n"
"QLabel#label_titre {\n"
"    color: #7F4129;\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"}\n"
"QLineEdit {\n"
"    background-color: #FFFFFF;\n"
"    border: 1px solid #C0A882;\n"
"    border-radius: 4px;\n"
"    padding: 5px 8px;\n"
"    color: #2E1A00;\n"
"    font-size: 12px;\n"
"    min-height: 28px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border: 2px solid #7F4129;\n"
"}\n"
"QPushButton {\n"
"    background-color: #7F4129;\n"
"    color: #FFFFFF;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 8px 20px;\n"
"    font-weight: bold;\n"
"    font-size: 12px;\n"
"    min-height: 35px;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #9C5233;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #5C2E1A;\n"
"}\n"
"QPushButton#btn_annuler {\n"
"    background-color: #9E9E9E;\n"
"}\n"
""
                        "QPushButton#btn_annuler:hover {\n"
"    background-color: #BDBDBD;\n"
"}\n"
"   "));
        mainLayout = new QVBoxLayout(DialogSaisirID);
        mainLayout->setSpacing(15);
        mainLayout->setObjectName("mainLayout");
        mainLayout->setContentsMargins(25, 20, 25, 20);
        label_titre = new QLabel(DialogSaisirID);
        label_titre->setObjectName("label_titre");
        label_titre->setAlignment(Qt::AlignmentFlag::AlignCenter);

        mainLayout->addWidget(label_titre);

        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        formLayout->setLabelAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignVCenter);
        label_id = new QLabel(DialogSaisirID);
        label_id->setObjectName("label_id");

        formLayout->setWidget(0, QFormLayout::LabelRole, label_id);

        le_id = new QLineEdit(DialogSaisirID);
        le_id->setObjectName("le_id");

        formLayout->setWidget(0, QFormLayout::FieldRole, le_id);


        mainLayout->addLayout(formLayout);

        verticalSpacer = new QSpacerItem(0, 5, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        mainLayout->addItem(verticalSpacer);

        btnLayout = new QHBoxLayout();
        btnLayout->setSpacing(15);
        btnLayout->setObjectName("btnLayout");
        btn_annuler = new QPushButton(DialogSaisirID);
        btn_annuler->setObjectName("btn_annuler");

        btnLayout->addWidget(btn_annuler);

        btn_suivant = new QPushButton(DialogSaisirID);
        btn_suivant->setObjectName("btn_suivant");

        btnLayout->addWidget(btn_suivant);


        mainLayout->addLayout(btnLayout);


        retranslateUi(DialogSaisirID);
        QObject::connect(btn_annuler, &QPushButton::clicked, DialogSaisirID, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(DialogSaisirID);
    } // setupUi

    void retranslateUi(QDialog *DialogSaisirID)
    {
        DialogSaisirID->setWindowTitle(QCoreApplication::translate("DialogSaisirID", "Modifier un Mod\303\250le", nullptr));
        label_titre->setText(QCoreApplication::translate("DialogSaisirID", "\360\237\224\215  Saisir l'ID du mod\303\250le \303\240 modifier", nullptr));
        label_id->setText(QCoreApplication::translate("DialogSaisirID", "ID Mod\303\250le :", nullptr));
        le_id->setPlaceholderText(QCoreApplication::translate("DialogSaisirID", "donn\303\251e L'ID_Modele", nullptr));
        btn_annuler->setText(QCoreApplication::translate("DialogSaisirID", "Annuler", nullptr));
        btn_suivant->setText(QCoreApplication::translate("DialogSaisirID", "Suivant  \342\236\234", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogSaisirID: public Ui_DialogSaisirID {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGSAISIRID_H
