// ======================================================================
// \title  Blinker.cpp
// \author ubuntu
// \brief  cpp file for Blinker component implementation class
// ======================================================================

#include "MyProject/Components/Blinker/Blinker.hpp"

namespace MyProject {

// ----------------------------------------------------------------------
// Component construction and destruction
// ----------------------------------------------------------------------

Blinker ::Blinker(const char* const compName) : BlinkerComponentBase(compName) {}

Blinker ::~Blinker() {}

// ----------------------------------------------------------------------
// Handler implementations for commands
// ----------------------------------------------------------------------

void Blinker ::TODO_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    // TODO
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK)  // deliberate compile error: missing semicolon
    U32 undefined = notDeclared;
}

}  // namespace MyProject
