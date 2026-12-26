#pragma once

#include <QMainWindow>

namespace duclover::ui {

struct MainWindowParams {
  static constexpr char kMainName[] = "DuClover Client";
  static constexpr int kMainWidth = 1000;
  static constexpr int kMainHeight = 700;

  static constexpr int kMainWidthMin = 700;
  static constexpr int kMainHeightMin = 490;
};

class MainWindow : public QMainWindow {
 public:
  explicit MainWindow(QWidget* parent = nullptr);
};

}  // namespace duclover::ui
