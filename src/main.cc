#include <QApplication>

#include "duclover/ui/main_window.h"

int main(int argc, char* argv[]) {
  QApplication app(argc, argv);

  duclover::ui::MainWindow main_window;
  main_window.show();

  app.exec();
}
