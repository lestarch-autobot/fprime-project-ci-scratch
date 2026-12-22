// ======================================================================
// \title  Blinker.hpp
// \author ubuntu
// \brief  hpp file for Blinker component implementation class
// ======================================================================

#ifndef MyProject_Blinker_HPP
#define MyProject_Blinker_HPP

#include "MyProject/Components/Blinker/BlinkerComponentAc.hpp"

namespace MyProject {

class Blinker final : public BlinkerComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct Blinker object
    Blinker(const char* const compName  //!< The component name
    );

    //! Destroy Blinker object
    ~Blinker();

  private:
    // ----------------------------------------------------------------------
    // Handler implementations for commands
    // ----------------------------------------------------------------------

    //! Handler implementation for command TODO
    //!
    //! TODO
    void TODO_cmdHandler(FwOpcodeType opCode,  //!< The opcode
                         U32 cmdSeq            //!< The command sequence number
                         ) override;
};

}  // namespace MyProject

#endif
