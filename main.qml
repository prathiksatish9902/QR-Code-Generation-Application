import QtQuick 2.15
import QtQuick.Controls 2.15

ApplicationWindow {
    visible: true
    width: 400
    height: 400
    title: "QR Code Example"

    Column {
        anchors.centerIn: parent
        spacing: 20

        TextField {
            id: inputField
            width: 300
            placeholderText: "Enter text for QR code"
        }

        Button {
            text: "Generate QR"
            onClicked: qrImage.source = "image://qr/" + inputField.text
        }

        Image {
            id: qrImage
            width: 240
            height: 240
            fillMode: Image.PreserveAspectFit
        }
    }
}
