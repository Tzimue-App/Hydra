#ifndef GARBAGE_H
#define GARBAGE_H

#include <QMainWindow>
#include <QLabel>

#include "qlistwidget.h"

namespace Ui {
class DraftWindow;
}

class DraftWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit DraftWindow(QWidget *parent = nullptr);

    ~DraftWindow();

    void Draft();

    int getDraftPosition();

    void setDraftPosition(int i);

private slots:
    void on_pushButton_clicked();

    void on_listWidget_itemClicked(QListWidgetItem *item);

private:
    Ui::DraftWindow *ui;
    int draftPosition;
};
#endif // GARBAGE_H
