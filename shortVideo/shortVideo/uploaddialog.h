#ifndef UPLOADDIALOG_H
#define UPLOADDIALOG_H

#include <QDialog>
#include <QImage>
#include"logindialog.h"
namespace Ui {
class uploaddialog;
}

class uploaddialog : public QDialog
{
    Q_OBJECT

public:
    explicit uploaddialog(QWidget *parent = nullptr);
    ~uploaddialog();
    QString SaveVideoJpg( QString FilePath );
    void clear();
signals:
    void SIG_GetOnePicture(QImage image);
    void SIG_UploadFile(QString filepath, QString imaPath, Hobby hy);
private slots:
    void on_pb_view_clicked();

    void on_pb_beginUpload_clicked();

    void slot_updateProcess(qint64 cur, qint64 max);

    //void slot_setImage(QImage);
private:
    Ui::uploaddialog *ui;
    QString m_filePath;
    QString m_imgPath;
};

#endif // UPLOADDIALOG_H
