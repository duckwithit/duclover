#include <duclover/ui/main_window.h>

namespace duclover::ui {
CMainWindow::CMainWindow(QWidget* a_parent) : QMainWindow(a_parent) {
  setWindowTitle("DuClover");
  resize(1320, 800);
  setMinimumSize(900, 600);
}

}  // namespace duclover::ui
