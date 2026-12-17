#include <duclover/ui/widgets/thread_view_widget.h>

#include <QFrame>
#include <QLabel>
#include <QScrollArea>
#include <QVBoxLayout>

namespace duclover::ui {

CThreadViewWidget::CThreadViewWidget(QWidget* a_parent) : QWidget(a_parent) {
  setObjectName("thread_view");

  auto* layout = new QVBoxLayout(this);
  layout->setContentsMargins(16, 12, 16, 12);
  layout->setSpacing(12);

  auto* thread_title = new QLabel("/g/ - DuckWithIt is quacking...", this);

  thread_title->setObjectName("panel_title");

  auto* thread_metadata =
      new QLabel("Anonymous  13.05.2025 19:42:17  №202", this);

  auto* scroll_area = new QScrollArea(this);
  scroll_area->setWidgetResizable(true);
  scroll_area->setFrameShape(QFrame::NoFrame);

  auto* posts_container = new QWidget(scroll_area);
  auto* posts_layout = new QVBoxLayout(posts_container);

  posts_layout->setContentsMargins(0, 0, 0, 0);
  posts_layout->setSpacing(10);

  auto* original_post = new QLabel(
      ">>201\n\n"
      "Quack Quack QuackQuackQuack Quack Quack Quack "
      "QuackQuack Quack Quack Quack.\n\n"
      "Quack Quack Quack Quack?",
      posts_container);

  original_post->setWordWrap(true);
  original_post->setMinimumHeight(120);
  original_post->setObjectName("post_card");

  auto* reply = new QLabel(
      "Anonymous  №203\n\n"
      "Quack Quack QuackQuackQuack Quack Quack Quack "
      "QuackQuack Quack Quack Quack.\n\n"
      "Quack Quack Quack Quack?",
      posts_container);

  reply->setWordWrap(true);
  reply->setMinimumHeight(100);
  reply->setObjectName("post_card");

  auto* second_reply = new QLabel(
      "Anonymous  №204\n\n"
      "Quack Quack QuackQuackQuack Quack Quack Quack "
      "QuackQuack Quack Quack Quack.\n\n"
      "Quack Quack Quack Quack?",
      posts_container);

  second_reply->setWordWrap(true);
  second_reply->setMinimumHeight(100);
  second_reply->setObjectName("post_card");

  posts_layout->addWidget(original_post);
  posts_layout->addWidget(reply);
  posts_layout->addWidget(second_reply);
  posts_layout->addStretch();

  scroll_area->setWidget(posts_container);

  layout->addWidget(thread_title);
  layout->addWidget(thread_metadata);
  layout->addWidget(scroll_area, 1);
}

}  // namespace duclover::ui
