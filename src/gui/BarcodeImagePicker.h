#pragma once
// Opens a file dialog and decodes one barcode image. Does not touch orders or the catalog.
#include "CommonTypes.h"

class QWidget;

// Cancelled dialog: success == false and message is empty. Callers must do nothing
// in that case (no status banner). Any other result is the decoder's OperationResult
// and should be shown or passed into the page's existing barcode handler.
OperationResult pickAndDecodeBarcodeImage(QWidget* parent);
