#include "BarcodeImagePicker.h"
#include "BarcodeDecoder.h"

#include <QFileDialog>

OperationResult pickAndDecodeBarcodeImage(QWidget* parent)
{
    const QString path = QFileDialog::getOpenFileName(
        parent,
        QStringLiteral("Upload Barcode Image"),
        QString(),
        QStringLiteral("Images (*.png *.jpg *.jpeg *.bmp)"));

    // Empty path means the user cancelled. success stays false and message stays empty.
    if (path.isEmpty()) {
        return {};
    }
    return decodeBarcodeImage(path.toStdString());
}
