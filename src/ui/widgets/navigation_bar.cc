#include <duclover/ui/widgets/navigation_bar.h>

#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>

namespace duclover::ui {

CNavigationBar::CNavigationBar(QWidget* a_parent) : QWidget(a_parent) {
  setObjectName("navigation_bar");
  setFixedHeight(64);

  auto* layout = new QHBoxLayout(this);
  layout->setContentsMargins(20, 0, 20, 0);
  layout->setSpacing(12);

  auto* application_name = new QLabel("🍀 DuClover", this);
  application_name->setObjectName("application_name");

  auto* back_button = new QPushButton("<", this);
  auto* forward_button = new QPushButton(">", this);
  auto* home_button = new QPushButton("Home", this);

  auto* post_button = new QPushButton("Post", this);
  auto* comments_button = new QPushButton("Comments", this);

  auto* settings_button = new QPushButton("Settings", this);
  auto* about_button = new QPushButton("About", this);

  layout->addWidget(application_name);
  layout->addStretch();

  layout->addWidget(back_button);
  layout->addWidget(forward_button);
  layout->addWidget(home_button);

  layout->addSpacing(30);

  layout->addWidget(post_button);
  layout->addWidget(comments_button);

  layout->addStretch();

  layout->addWidget(settings_button);
  layout->addWidget(about_button);
}

}  // namespace duclover::ui
