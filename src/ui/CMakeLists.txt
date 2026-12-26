add_library(duclover_ui)

target_sources(duclover_ui
  PRIVATE
    main_window.cc
    sidebar.cc
    thread_list_panel.cc
    thread_viewer.cc

  PUBLIC
    FILE_SET HEADERS
    BASE_DIRS
      ${PROJECT_SOURCE_DIR}/include
    FILES
      ${PROJECT_SOURCE_DIR}/include/duclover/ui/main_window.h
      ${PROJECT_SOURCE_DIR}/include/duclover/ui/sidebar.h   
      ${PROJECT_SOURCE_DIR}/include/duclover/ui/thread_list_panel.h
      ${PROJECT_SOURCE_DIR}/include/duclover/ui/thread_viewer.h
      
    )

target_link_libraries(duclover_ui
  PUBLIC
    Qt6::Widgets
)
