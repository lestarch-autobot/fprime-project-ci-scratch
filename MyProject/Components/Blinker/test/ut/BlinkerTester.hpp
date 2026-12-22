// ======================================================================
// \title  BlinkerTester.hpp
// \author ubuntu
// \brief  hpp file for Blinker component test harness implementation class
// ======================================================================

#ifndef MyProject_BlinkerTester_HPP
#define MyProject_BlinkerTester_HPP

#include "MyProject/Components/Blinker/Blinker.hpp"
#include "MyProject/Components/Blinker/BlinkerGTestBase.hpp"

namespace MyProject {

class BlinkerTester final : public BlinkerGTestBase {
  public:
    // ----------------------------------------------------------------------
    // Constants
    // ----------------------------------------------------------------------

    // Maximum size of histories storing events, telemetry, and port outputs
    static const FwSizeType MAX_HISTORY_SIZE = 10;

    // Instance ID supplied to the component instance under test
    static const FwEnumStoreType TEST_INSTANCE_ID = 0;

    // Queue depth supplied to the component instance under test
    static const FwSizeType TEST_INSTANCE_QUEUE_DEPTH = 10;

  public:
    // ----------------------------------------------------------------------
    // Construction and destruction
    // ----------------------------------------------------------------------

    //! Construct object BlinkerTester
    BlinkerTester();

    //! Destroy object BlinkerTester
    ~BlinkerTester();

  public:
    // ----------------------------------------------------------------------
    // Tests
    // ----------------------------------------------------------------------

    //! To do
    void toDo();

  private:
    // ----------------------------------------------------------------------
    // Helper functions
    // ----------------------------------------------------------------------

    //! Connect ports
    void connectPorts();

    //! Initialize components
    void initComponents();

  private:
    // ----------------------------------------------------------------------
    // Member variables
    // ----------------------------------------------------------------------

    //! The component under test
    Blinker component;
};

}  // namespace MyProject

#endif
