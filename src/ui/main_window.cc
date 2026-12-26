/* @TODO
 * - Implement proportional resizing logic for the main QSplitter
 *   (splitter object) to maintain proportional panel sizes
 */

#include "duclover/ui/main_window.h"

#include <qnamespace.h>

#include <QSplitter>

#include "duclover/ui/sidebar.h"
#include "duclover/ui/thread_list_panel.h"
#include "duclover/ui/thread_viewer.h"

namespace duclover::ui {

MainWindow::MainWindow(QWidget* parent) : QMainWindow(parent) {
  setWindowTitle(MainWindowParams::kMainName);
  resize(MainWindowParams::kMainWidth, MainWindowParams::kMainHeight);
  setMinimumSize(MainWindowParams::kMainWidthMin,
                 MainWindowParams::kMainHeightMin);

  auto* sidebar = new Sidebar();
  sidebar->setObjectName("Sidebar");
  sidebar->setMinimumWidth(120);

  auto* thread_list = new ThreadListPanel();
  thread_list->setObjectName("ThreadList");
  thread_list->setMinimumWidth(180);

  auto* thread_viewer = new ThreadViewer();
  thread_viewer->setObjectName("ThreadViewer");
  thread_viewer->setMinimumWidth(250);

  auto* splitter = new QSplitter(Qt::Horizontal, this);

  splitter->addWidget(sidebar);
  splitter->addWidget(thread_list);
  splitter->addWidget(thread_viewer);

  splitter->setStretchFactor(0, 2);
  splitter->setStretchFactor(1, 3);
  splitter->setStretchFactor(2, 5);

  splitter->setSizes({200, 300, 500});
  splitter->setChildrenCollapsible(false);
  splitter->setOpaqueResize(true);

  setCentralWidget(splitter);

  // Temporary styles for development convenience
  splitter->setStyleSheet(R"(
    QWidget#Sidebar {
      background-color: #252936;
    }

    QWidget#ThreadList {
      background-color: #303747;
    }

    QWidget#ThreadViewer {
      background-color: #1e222b;
    }

    QSplitter::handle {
      background-color: #454d5e;
      width: 4px;
    }
  )");
}

}  // namespace duclover::ui
