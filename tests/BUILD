
subinclude("//build_defs:catch2")
subinclude("///e2e//build_defs:e2e")


e2e_test_plugin(
    name = "catch2-rules",
    srcs =
    [
        "//:plzconfig",
        "//build_defs:catch2",
        "//build_defs:catch2-repo-files"
    ],
    visibility =
    [
        "//tests/...",
    ],
)

plugin_e2e_test(
    name = "test",
    test_cmd = "plz test //:passTest && ! plz test //:failTest",
    repo = "testRepo"
)