/********************************************************************************
** Form generated from reading UI file 'dialogmodifiermodele.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGMODIFIERMODELE_H
#define UI_DIALOGMODIFIERMODELE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_DialogModifierModele
{
public:
    QVBoxLayout *mainLayout;
    QLabel *label_titre;
    QLabel *label_id_info;
    QGroupBox *groupBox_form;
    QFormLayout *formLayout;
    QLabel *label_nom;
    QLineEdit *le_nom;
    QLabel *label_type;
    QLineEdit *le_type;
    QLabel *label_bois;
    QComboBox *combo_bois;
    QLabel *label_longueur;
    QLineEdit *le_longueur;
    QLabel *label_largeur;
    QLineEdit *le_largeur;
    QLabel *label_hauteur;
    QLineEdit *le_hauteur;
    QLabel *label_creePar;
    QLineEdit *le_creePar;
    QLabel *label_date;
    QDateEdit *de_date_creation;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *btnLayout;
    QPushButton *btn_annuler;
    QPushButton *btn_enregistrer;

    void setupUi(QDialog *DialogModifierModele)
    {
        if (DialogModifierModele->objectName().isEmpty())
            DialogModifierModele->setObjectName("DialogModifierModele");
        DialogModifierModele->resize(480, 540);
        DialogModifierModele->setStyleSheet(QString::fromUtf8("\n"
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
"    font-size: 15px;\n"
"    font-weight: bold;\n"
"}\n"
"QLabel#label_id_info {\n"
"    color: #7F4129;\n"
"    font-size: 12px;\n"
"    font-style: italic;\n"
"}\n"
"QGroupBox {\n"
"    background-color: #FDFAF4;\n"
"    border: 2px solid #B8956A;\n"
"    border-radius: 10px;\n"
"    margin-top: 15px;\n"
"    font-weight: bold;\n"
"    font-size: 12px;\n"
"    color: #4A2800;\n"
"    padding: 10px;\n"
"}\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"    padding: 2px 8px;\n"
"    color: #7F4129;\n"
"}\n"
"QLineEdit, QComboBox {\n"
"    background-color: #FFFFFF;\n"
"    border: 1px solid #C0A882;\n"
"    border-radius: 4px;\n"
"    padding: 5px 8px;\n"
"    color: #2E1A00;\n"
"    font-size: 12px;\n"
"    min-height:"
                        " 28px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border: 2px solid #7F4129;\n"
"}\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    background-color: #D4B896;\n"
"    width: 24px;\n"
"    border-top-right-radius: 4px;\n"
"    border-bottom-right-radius: 4px;\n"
"}\n"
"QComboBox QAbstractItemView {\n"
"    background-color: #FFFFFF;\n"
"    border: 1px solid #C0A882;\n"
"    color: #2E1A00;\n"
"    selection-background-color: #7F4129;\n"
"    selection-color: white;\n"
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
"QPushButton#btn_annuler:hover {\n"
"    background-color: #BDBDBD;\n"
"}\n"
"   "));
        mainLayout = new QVBoxLayout(DialogModifierModele);
        mainLayout->setSpacing(12);
        mainLayout->setObjectName("mainLayout");
        mainLayout->setContentsMargins(20, 15, 20, 15);
        label_titre = new QLabel(DialogModifierModele);
        label_titre->setObjectName("label_titre");
        label_titre->setAlignment(Qt::AlignmentFlag::AlignCenter);

        mainLayout->addWidget(label_titre);

        label_id_info = new QLabel(DialogModifierModele);
        label_id_info->setObjectName("label_id_info");
        label_id_info->setAlignment(Qt::AlignmentFlag::AlignCenter);

        mainLayout->addWidget(label_id_info);

        groupBox_form = new QGroupBox(DialogModifierModele);
        groupBox_form->setObjectName("groupBox_form");
        formLayout = new QFormLayout(groupBox_form);
        formLayout->setObjectName("formLayout");
        formLayout->setVerticalSpacing(12);
        formLayout->setLabelAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignVCenter);
        label_nom = new QLabel(groupBox_form);
        label_nom->setObjectName("label_nom");

        formLayout->setWidget(0, QFormLayout::LabelRole, label_nom);

        le_nom = new QLineEdit(groupBox_form);
        le_nom->setObjectName("le_nom");

        formLayout->setWidget(0, QFormLayout::FieldRole, le_nom);

        label_type = new QLabel(groupBox_form);
        label_type->setObjectName("label_type");

        formLayout->setWidget(1, QFormLayout::LabelRole, label_type);

        le_type = new QLineEdit(groupBox_form);
        le_type->setObjectName("le_type");

        formLayout->setWidget(1, QFormLayout::FieldRole, le_type);

        label_bois = new QLabel(groupBox_form);
        label_bois->setObjectName("label_bois");

        formLayout->setWidget(2, QFormLayout::LabelRole, label_bois);

        combo_bois = new QComboBox(groupBox_form);
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->addItem(QString());
        combo_bois->setObjectName("combo_bois");

        formLayout->setWidget(2, QFormLayout::FieldRole, combo_bois);

        label_longueur = new QLabel(groupBox_form);
        label_longueur->setObjectName("label_longueur");

        formLayout->setWidget(3, QFormLayout::LabelRole, label_longueur);

        le_longueur = new QLineEdit(groupBox_form);
        le_longueur->setObjectName("le_longueur");

        formLayout->setWidget(3, QFormLayout::FieldRole, le_longueur);

        label_largeur = new QLabel(groupBox_form);
        label_largeur->setObjectName("label_largeur");

        formLayout->setWidget(4, QFormLayout::LabelRole, label_largeur);

        le_largeur = new QLineEdit(groupBox_form);
        le_largeur->setObjectName("le_largeur");

        formLayout->setWidget(4, QFormLayout::FieldRole, le_largeur);

        label_hauteur = new QLabel(groupBox_form);
        label_hauteur->setObjectName("label_hauteur");

        formLayout->setWidget(5, QFormLayout::LabelRole, label_hauteur);

        le_hauteur = new QLineEdit(groupBox_form);
        le_hauteur->setObjectName("le_hauteur");

        formLayout->setWidget(5, QFormLayout::FieldRole, le_hauteur);

        label_creePar = new QLabel(groupBox_form);
        label_creePar->setObjectName("label_creePar");

        formLayout->setWidget(6, QFormLayout::LabelRole, label_creePar);

        le_creePar = new QLineEdit(groupBox_form);
        le_creePar->setObjectName("le_creePar");

        formLayout->setWidget(6, QFormLayout::FieldRole, le_creePar);

        label_date = new QLabel(groupBox_form);
        label_date->setObjectName("label_date");

        formLayout->setWidget(7, QFormLayout::LabelRole, label_date);

        de_date_creation = new QDateEdit(groupBox_form);
        de_date_creation->setObjectName("de_date_creation");
        de_date_creation->setCalendarPopup(true);

        formLayout->setWidget(7, QFormLayout::FieldRole, de_date_creation);


        mainLayout->addWidget(groupBox_form);

        verticalSpacer = new QSpacerItem(0, 10, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        mainLayout->addItem(verticalSpacer);

        btnLayout = new QHBoxLayout();
        btnLayout->setSpacing(15);
        btnLayout->setObjectName("btnLayout");
        btn_annuler = new QPushButton(DialogModifierModele);
        btn_annuler->setObjectName("btn_annuler");

        btnLayout->addWidget(btn_annuler);

        btn_enregistrer = new QPushButton(DialogModifierModele);
        btn_enregistrer->setObjectName("btn_enregistrer");

        btnLayout->addWidget(btn_enregistrer);


        mainLayout->addLayout(btnLayout);


        retranslateUi(DialogModifierModele);
        QObject::connect(btn_annuler, &QPushButton::clicked, DialogModifierModele, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(DialogModifierModele);
    } // setupUi

    void retranslateUi(QDialog *DialogModifierModele)
    {
        DialogModifierModele->setWindowTitle(QCoreApplication::translate("DialogModifierModele", "\342\234\217\357\270\217 Modifier le Mod\303\250le", nullptr));
        label_titre->setText(QCoreApplication::translate("DialogModifierModele", "\342\234\217\357\270\217  Modification du Mod\303\250le", nullptr));
        label_id_info->setText(QCoreApplication::translate("DialogModifierModele", "ID : \342\200\224", nullptr));
        groupBox_form->setTitle(QCoreApplication::translate("DialogModifierModele", "Informations du Mod\303\250le", nullptr));
        label_nom->setText(QCoreApplication::translate("DialogModifierModele", "Nom :", nullptr));
        le_nom->setPlaceholderText(QCoreApplication::translate("DialogModifierModele", "Nom du mod\303\250le", nullptr));
        label_type->setText(QCoreApplication::translate("DialogModifierModele", "Type :", nullptr));
        le_type->setPlaceholderText(QCoreApplication::translate("DialogModifierModele", "Ex : Meuble, Cadre, Porte...", nullptr));
        label_bois->setText(QCoreApplication::translate("DialogModifierModele", "Type de Bois :", nullptr));
        combo_bois->setItemText(0, QCoreApplication::translate("DialogModifierModele", "Ch\303\252ne", nullptr));
        combo_bois->setItemText(1, QCoreApplication::translate("DialogModifierModele", "Noyer", nullptr));
        combo_bois->setItemText(2, QCoreApplication::translate("DialogModifierModele", "H\303\252tre", nullptr));
        combo_bois->setItemText(3, QCoreApplication::translate("DialogModifierModele", "Pin", nullptr));
        combo_bois->setItemText(4, QCoreApplication::translate("DialogModifierModele", "Fr\303\252ne", nullptr));
        combo_bois->setItemText(5, QCoreApplication::translate("DialogModifierModele", "\303\211rable", nullptr));
        combo_bois->setItemText(6, QCoreApplication::translate("DialogModifierModele", "Teck", nullptr));
        combo_bois->setItemText(7, QCoreApplication::translate("DialogModifierModele", "Sapin", nullptr));
        combo_bois->setItemText(8, QCoreApplication::translate("DialogModifierModele", "Autre", nullptr));

        label_longueur->setText(QCoreApplication::translate("DialogModifierModele", "Longueur (cm) :", nullptr));
        le_longueur->setPlaceholderText(QCoreApplication::translate("DialogModifierModele", "Ex : 120", nullptr));
        label_largeur->setText(QCoreApplication::translate("DialogModifierModele", "Largeur (cm) :", nullptr));
        le_largeur->setPlaceholderText(QCoreApplication::translate("DialogModifierModele", "Ex : 60", nullptr));
        label_hauteur->setText(QCoreApplication::translate("DialogModifierModele", "Hauteur (cm) :", nullptr));
        le_hauteur->setPlaceholderText(QCoreApplication::translate("DialogModifierModele", "Ex : 45", nullptr));
        label_creePar->setText(QCoreApplication::translate("DialogModifierModele", "Cr\303\251\303\251 par :", nullptr));
        le_creePar->setPlaceholderText(QCoreApplication::translate("DialogModifierModele", "Nom de l'auteur", nullptr));
        label_date->setText(QCoreApplication::translate("DialogModifierModele", "Date Cr\303\251ation :", nullptr));
        de_date_creation->setDisplayFormat(QCoreApplication::translate("DialogModifierModele", "dd/MM/yyyy", nullptr));
        btn_annuler->setText(QCoreApplication::translate("DialogModifierModele", "Annuler", nullptr));
        btn_enregistrer->setText(QCoreApplication::translate("DialogModifierModele", "\342\234\224  Enregistrer", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogModifierModele: public Ui_DialogModifierModele {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGMODIFIERMODELE_H
