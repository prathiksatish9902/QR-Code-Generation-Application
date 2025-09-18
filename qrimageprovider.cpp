#include "qrimageprovider.h"
#include <QPainter>

using namespace qrcodegen;

QrImageProvider::QrImageProvider()
    : QQuickImageProvider(QQuickImageProvider::Image)
{
    qDebug() << Q_FUNC_INFO;
}

QrImageProvider::~QrImageProvider()
{
    qDebug() << Q_FUNC_INFO;
}

QImage QrImageProvider::generateQr(const QString &text) {
    const QrCode qr = QrCode::encodeText(text.toUtf8().constData(), QrCode::Ecc::LOW);
    int size = qr.getSize();
    int scale = 8;
    int border = 2;

    int imgSize = (size + border * 2) * scale;

    QImage img(imgSize, imgSize, QImage::Format_RGB888);
    img.fill(Qt::white);

    QPainter painter(&img);
    painter.setBrush(Qt::black);
    painter.setPen(Qt::NoPen);

    for (int y = 0; y < size; y++) {
        for (int x = 0; x < size; x++) {
            if (qr.getModule(x, y)) {
                painter.drawRect((x + border) * scale,
                                 (y + border) * scale,
                                 scale, scale);
            }
        }
    }

    return img;
}

QImage QrImageProvider::requestImage(const QString &id, QSize *size, const QSize &requestedSize)
{
    qDebug() << Q_FUNC_INFO;
    QImage img = generateQr(id);
    if (size)
        *size = img.size();
    return img;
}
