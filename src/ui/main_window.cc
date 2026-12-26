#include "duclover/ui/main_window.h"

namespace duclover::ui {

MainWindow::MainWindow(QWidget* parent) : QMainWindow(parent) {
  setWindowTitle("DuClover Client");
  resize(1000, 700);
  setMinimumSize(700, 490);
}

}  // namespace duclover::ui
