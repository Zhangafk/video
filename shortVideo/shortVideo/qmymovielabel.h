#ifndef QMYMOVIELABEL_H
#define QMYMOVIELABEL_H

#include <QWidget>
#include <QMovie>
#include <QObject>
namespace Ui {
class QMyMovieLabel;
}

class QMyMovieLabel : public QWidget
{
    Q_OBJECT

public:
    explicit QMyMovieLabel(QWidget *parent = nullptr);
    ~QMyMovieLabel();

    QMovie *movie() const;

    const QString &rtmpUrl() const;

signals:
    void SIG_labelClicked();
public slots:
    void setMovie(QMovie* movie);
    void enterEvent(QEvent* event);
    void leaveEvent(QEvent* event);
    void setRtmpUrl(QString url);
    virtual bool eventFilter(QObject* watched, QEvent* event);

private:
    Ui::QMyMovieLabel *ui;
    QMovie* m_movie;
    QString m_rtmpUrl;
};

#endif // QMYMOVIELABEL_H
