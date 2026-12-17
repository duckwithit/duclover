
add_library(duclover_ui STATIC)

target_sources(duclover_ui
    PRIVATE
        main_window.cc

        widgets/navigation_bar.cc
        widgets/board_sidebar_widget.cc
        widgets/thread_list_widget.cc
        widgets/thread_view_widget.cc

        ${PROJECT_SOURCE_DIR}/include/duclover/ui/main_window.h

        ${PROJECT_SOURCE_DIR}/include/duclover/ui/widgets/navigation_bar.h
        ${PROJECT_SOURCE_DIR}/include/duclover/ui/widgets/board_sidebar_widget.h
        ${PROJECT_SOURCE_DIR}/include/duclover/ui/widgets/thread_list_widget.h
        ${PROJECT_SOURCE_DIR}/include/duclover/ui/widgets/thread_view_widget.h
)

target_link_libraries(duclover_ui
    PUBLIC
        duclover_headers
        Qt6::Widgets

    PRIVATE
        duclover_options
)
