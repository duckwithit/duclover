#include <duclover/ui/main_window.h>

#include <QApplication>
#include <QCoreApplication>

int main(int argc, char* argv[]) {
  QApplication app(argc, argv);

  QCoreApplication::setApplicationName("DuClover");
  QCoreApplication::setApplicationVersion("0.1.0");
  QCoreApplication::setOrganizationName("DuckWithIt");

  duclover::ui::CMainWindow main_window;
  main_window.show();

  return app.exec();
}
