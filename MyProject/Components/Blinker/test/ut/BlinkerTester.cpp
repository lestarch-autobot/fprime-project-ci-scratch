// ======================================================================
// \title  BlinkerTester.cpp
// \author ubuntu
// \brief  cpp file for Blinker component test harness implementation class
// ======================================================================

#include "BlinkerTester.hpp"

namespace MyProject {

// ----------------------------------------------------------------------
// Construction and destruction
// ----------------------------------------------------------------------

BlinkerTester ::BlinkerTester()
    : BlinkerGTestBase("BlinkerTester", BlinkerTester::MAX_HISTORY_SIZE), component("Blinker") {
    this->initComponents();
    this->connectPorts();
}

BlinkerTester ::~BlinkerTester() {
    this->component.deinit();
}

// ----------------------------------------------------------------------
// Tests
// ----------------------------------------------------------------------

void BlinkerTester ::toDo() {
    // TODO
}

}  // namespace MyProject
