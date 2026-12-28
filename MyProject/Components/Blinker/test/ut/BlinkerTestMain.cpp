// ======================================================================
// \title  BlinkerTestMain.cpp
// \author ubuntu
// \brief  cpp file for Blinker component test main function
// ======================================================================

#include "BlinkerTester.hpp"

TEST(Nominal, toDo) {
    MyProject::BlinkerTester tester;
    tester.toDo();
    ASSERT_EQ(1, 2) << "deliberate unit-test failure";
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
