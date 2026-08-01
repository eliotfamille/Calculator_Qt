import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

GridLayout {
    id: grid
    columns: 4
    columnSpacing: 8
    rowSpacing: 8

    uniformCellWidths: true
    uniformCellHeights: true

    signal boutonClicked(string value)

    Repeater {
        model: ["1","2","3","+","4","5","6","-","7","8","9","*","AC","0","=","/"]

        Button {
            id: btn
            Layout.fillWidth: true
            Layout.fillHeight: true
            implicitWidth: 40
            implicitHeight: 40

            background: Rectangle {
                color: btn.pressed ? "#3a4454" : "#4a5568"
                radius: Math.min(width, height) * 0.2
            }

            contentItem: Text {
                text: modelData
                color: "white"
                font.pixelSize: Math.min(parent.width, parent.height) * 0.35
                font.bold: true
                horizontalAlignment: Text.AlignHCenter
                verticalAlignment: Text.AlignVCenter
            }

            onClicked : Simple.clicke(modelData)
        }
    }
}