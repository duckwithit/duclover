add_subdirectory(ui)

add_executable(duclover
    main.cc
)

target_link_libraries(duclover
    PRIVATE
        duclover_ui
        duclover_options
)
