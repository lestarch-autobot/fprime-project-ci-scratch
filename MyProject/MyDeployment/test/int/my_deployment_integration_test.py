"""Integration tests for MyDeployment, run against a live deployment through the GDS."""


def test_send_no_op(fprime_test_api):
    """A no-op command is dispatched and reported as completed."""
    fprime_test_api.send_and_assert_command("CdhCore.cmdDisp.CMD_NO_OP", max_delay=5)
    fprime_test_api.assert_event("CdhCore.cmdDisp.NoOpReceived", timeout=5)
