import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

ApplicationWindow {
    width: 700
    height: 500
    visible: true
    title: "Message Monitor"

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 24
        spacing: 16

        Label {
            text: "Message Monitor"
            font.pixelSize: 28
            font.bold: true
        }

        Label {
            text: "Status: Idle"
            font.pixelSize: 18
        }

        RowLayout {
            spacing: 12

            Button {
                text: "Start"
            }

            Button {
                text: "Clear"
            }
        }

        Rectangle {
            Layout.fillWidth: true
            Layout.fillHeight: true

            border.width: 1
            radius: 6

            Label {
                anchors.centerIn: parent
                text: "No messages received"
            }
        }
    }
}
