#include <duclover/ui/widgets/board_sidebar_widget.h>

#include <QLabel>
#include <QLineEdit>
#include <QListWidget>
#include <QVBoxLayout>

namespace duclover::ui {

CBoardSidebarWidget::CBoardSidebarWidget(QWidget* a_parent)
    : QWidget(a_parent) {
  setObjectName("board_sidebar");

  auto* layout = new QVBoxLayout(this);
  layout->setContentsMargins(12, 12, 12, 12);
  layout->setSpacing(12);

  auto* favorites_label = new QLabel("★ Favorites", this);

  /* @TODO
   * Later:
   * add list with all the boards
   * add it via loop
   * etc.
   */
  auto* favorites_list = new QListWidget(this);
  favorites_list->addItem("/g/  Technology");
  favorites_list->addItem("/a/  Anime & Manga");
  favorites_list->addItem("/v/  Video Games");
  favorites_list->addItem("/pol/  Politics");

  auto* imageboards_label = new QLabel("Imageboards", this);

  auto* imageboards_list = new QListWidget(this);
  imageboards_list->addItem("🍀  4chan");
  imageboards_list->addItem("🟠  2ch");

  auto* search_input = new QLineEdit(this);
  search_input->setPlaceholderText("Search...");

  auto* boards_label = new QLabel("Boards", this);

  /* @TODO
   * Later:
   * add list with all the boards
   * add it via loop
   * etc.
   */
  auto* boards_list = new QListWidget(this);
  boards_list->addItem("/a/  Anime & Manga");
  boards_list->addItem("/g/  Technology");
  boards_list->addItem("/v/  Video Games");
  boards_list->addItem("/pol/  Politics");
  boards_list->addItem("/b/  Random");
  boards_list->addItem("/r/  Adult Requests");
  boards_list->addItem("/x/  Paranormal");

  layout->addWidget(favorites_label);
  layout->addWidget(favorites_list);

  layout->addWidget(imageboards_label);
  layout->addWidget(imageboards_list);

  layout->addWidget(search_input);
  layout->addWidget(boards_label);
  layout->addWidget(boards_list, 1);
}

}  // namespace duclover::ui
