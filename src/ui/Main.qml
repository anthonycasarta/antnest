import QtQuick
import QtQuick.Controls

ApplicationWindow {
    id: root

    width: 1000
    height: 700
    minimumWidth: 640
    minimumHeight: 480
    visible: true
    title: qsTr("Antnest")

    Label {
        anchors.centerIn: parent
        text: qsTr("Antnest")
        font.pixelSize: 32
    }
}
