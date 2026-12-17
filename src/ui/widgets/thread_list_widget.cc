
#include <duclover/ui/widgets/thread_list_widget.h>

#include <QHBoxLayout>
#include <QLabel>
#include <QListWidget>
#include <QPushButton>
#include <QVBoxLayout>

namespace duclover::ui {

CThreadListWidget::CThreadListWidget(QWidget* a_parent) : QWidget(a_parent) {
  setObjectName("thread_list");

  auto* layout = new QVBoxLayout(this);
  layout->setContentsMargins(12, 12, 12, 12);
  layout->setSpacing(12);

  auto* board_title = new QLabel("/g/ — Technology", this);
  board_title->setObjectName("panel_title");

  auto* tabs_layout = new QHBoxLayout();

  auto* all_button = new QPushButton("All", this);
  auto* threads_button = new QPushButton("Threads", this);
  auto* catalog_button = new QPushButton("Catalog", this);

  tabs_layout->addWidget(all_button);
  tabs_layout->addWidget(threads_button);
  tabs_layout->addWidget(catalog_button);

  // @TOOD
  // Later:
  // QListView with custom thread model
  // QListWidget is for example right now
  auto* thread_list = new QListWidget(this);

  thread_list->addItem(
      "DuckWithIt is quacking...\n"
      "Quack quack quack quack quack...");

  thread_list->addItem(
      "DuckWithIt is quacking...\n"
      "Quack quack quack quack quack...");

  thread_list->addItem(
      "DuckWithIt is quacking...\n"
      "Quack quack quack quack quack...");

  thread_list->addItem(
      "DuckWithIt is quacking...\n"
      "Quack quack quack quack quack...");

  thread_list->addItem(
      "DuckWithIt is quacking...\n"
      "Quack quack quack quack quack...");

  thread_list->addItem(
      "DuckWithIt is quacking...\n"
      "Quack quack quack quack quack...");

  thread_list->addItem(
      "DuckWithIt qucking...\n"
      "Quack quack quack quack quack...");

  layout->addWidget(board_title);
  layout->addLayout(tabs_layout);
  layout->addWidget(thread_list, 1);
}

}  // namespace duclover::ui
