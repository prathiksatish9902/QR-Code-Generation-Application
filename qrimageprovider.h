#pragma once
#include <QQuickImageProvider>
#include <QImage>
#include "qrcodegen.hpp"

class QrImageProvider : public QQuickImageProvider {
public:
    QrImageProvider();
    ~QrImageProvider();

    QImage requestImage(const QString &id, QSize *size, const QSize &requestedSize) override;

private:
    QImage generateQr(const QString &text);
};
