

filegroup(
    name = "catch2",
    srcs = ["catch2.build_defs"],
    visibility = ["PUBLIC"]
)

# Workaround for when this repo isn't called from another and CONFIG.CATCH2 doesn't exist because of it.
subinclude(
    filegroup(
        name = "configHelper",
        srcs = ["BUILD.config"]
    )
)

github_repo(
    name = "catch2-repo",
    repo = "catchorg/Catch2",
    revision = getConfigValue("CATCH2").VERSION,
    build_file = "BUILD.catch2",
    strip_build = True
)

filegroup(
    name = "catch2-repo-files",
    deps = [":catch2-repo"],
    test_only = True,
    visibility = ["//tests/..."]
)