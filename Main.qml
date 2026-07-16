import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

ApplicationWindow {
    width: 700
    height: 500
    visible: true
    title: "Message Monitor"

    //property bool monitoring: false //a property. Stores state
    //function toggleMonitoring() { monitoring = !monitoring }

    property var messages: [
        "Application started",
        "Waiting for messages",
        "Ready"
    ]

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
            //text: "Status: Idle" --now a property binding:
            text: messageManager.monitoring ? "Status: Monitoring" : "Status: Idle"
            font.pixelSize: 18
        }

        RowLayout {
            spacing: 12

            Button {
                text: messageManager.monitoring ? "Stop" : "Start"
                onClicked: { messageManager.toggleMonitoring() } // t->f, f->t
            }

            Button {
                text: "Clear"
            }

            Button {
                text: "Add Fake Message"
                enabled: messageManager.monitoring

                onClicked: {
                    messageManager.addMessage()
                }
            }
        }

        Rectangle {
            Layout.fillWidth: true
            Layout.fillHeight: true

            border.width: 1
            radius: 6

            ListView {
                anchors.fill: parent
                model: messages
                delegate: Label {
                    text: modelData
                }
            }
        }
    }

    Connections {
        target: messageManager

        function onMessageReceived(text) //messageReceived signal
        {
            messages = messages.concat([text])
        }
    }
}
