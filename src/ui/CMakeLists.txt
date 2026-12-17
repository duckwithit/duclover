add_library(duclover_ui STATIC)

target_sources(duclover_ui
    PRIVATE
        main_window.cc
)

target_link_libraries(duclover_ui
    PUBLIC
        duclover_headers
        Qt6::Widgets

    PRIVATE
        duclover_options
)
