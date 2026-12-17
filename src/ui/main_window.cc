
#include <duclover/ui/main_window.h>
#include <duclover/ui/widgets/board_sidebar_widget.h>
#include <duclover/ui/widgets/navigation_bar.h>
#include <duclover/ui/widgets/thread_list_widget.h>
#include <duclover/ui/widgets/thread_view_widget.h>

#include <QSplitter>
#include <QVBoxLayout>
#include <QWidget>

namespace duclover::ui {

CMainWindow::CMainWindow(QWidget* a_parent) : QMainWindow(a_parent) {
  setWindowTitle("DuClover");
  resize(1440, 900);
  setMinimumSize(1000, 650);

  auto* central_widget = new QWidget(this);
  auto* main_layout = new QVBoxLayout(central_widget);

  main_layout->setContentsMargins(0, 0, 0, 0);
  main_layout->setSpacing(0);

  auto* navigation_bar = new CNavigationBar(central_widget);

  auto* content_splitter = new QSplitter(Qt::Horizontal, central_widget);

  content_splitter->setObjectName("content_splitter");
  content_splitter->setHandleWidth(1);

  auto* board_sidebar = new CBoardSidebarWidget(content_splitter);

  auto* thread_list = new CThreadListWidget(content_splitter);

  auto* thread_view = new CThreadViewWidget(content_splitter);

  content_splitter->addWidget(board_sidebar);
  content_splitter->addWidget(thread_list);
  content_splitter->addWidget(thread_view);

  content_splitter->setStretchFactor(0, 0);
  content_splitter->setStretchFactor(1, 0);
  content_splitter->setStretchFactor(2, 1);

  content_splitter->setSizes({260, 360, 800});

  main_layout->addWidget(navigation_bar);
  main_layout->addWidget(content_splitter, 1);

  setCentralWidget(central_widget);

  setStyleSheet(R"(
    QMainWindow,
    QWidget {
      background-color: #1b1b1d;
      color: #e8e8e8;
      font-family: "Inter", "Noto Sans", sans-serif;
      font-size: 13px;
    }

    #navigation_bar {
      background-color: #151517;
      border-bottom: 1px solid #333336;
    }

    #application_name {
      font-size: 18px;
      font-weight: bold;
    }

    #board_sidebar {
      background-color: #19191b;
      border-right: 1px solid #333336;
    }

    #thread_list {
      background-color: #1c1c1f;
      border-right: 1px solid #333336;
    }

    #thread_view {
      background-color: #1b1b1d;
    }

    #panel_title {
      font-size: 16px;
      font-weight: bold;
      padding: 6px;
    }

    QPushButton {
      background-color: #29292c;
      border: 1px solid #39393d;
      border-radius: 7px;
      padding: 8px 12px;
    }

    QPushButton:hover {
      background-color: #38383c;
    }

    QPushButton:pressed {
      background-color: #d97736;
    }

    QListWidget {
      background-color: transparent;
      border: none;
      outline: none;
    }

    QListWidget::item {
      padding: 10px;
      border-radius: 6px;
    }

    QListWidget::item:hover {
      background-color: #303034;
    }

    QListWidget::item:selected {
      background-color: #75401f;
      color: #ffffff;
    }

    QLineEdit {
      background-color: #151517;
      border: 1px solid #39393d;
      border-radius: 7px;
      padding: 9px;
    }

    #post_card {
      background-color: #28282b;
      border: 1px solid #343438;
      border-radius: 8px;
      padding: 14px;
    }

    QScrollArea {
      border: none;
    }

    QSplitter::handle {
      background-color: #353538;
    }

    QSplitter::handle:hover {
      background-color: #d97736;
    }
  )");
}

}  // namespace duclover::ui
