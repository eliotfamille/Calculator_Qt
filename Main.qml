import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

Window {
    width: 400
    height: 600
    minimumWidth: 300
    minimumHeight: 450
    visible: true
    title: "Calculatrice Responsive"

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 10
        spacing: 10

        Rectangle {
            id: saisi
            Layout.fillWidth: true
            Layout.preferredHeight: 100
            color: "#f0f0f0"

            Text {
                id: result
                anchors.centerIn: parent
                text: Simple.result
                font.pixelSize: parent.height * 0.4
            }
        }

        Boutton {
            id: boutonzone
            Layout.fillWidth: true
            Layout.fillHeight: true


        }
    }
}