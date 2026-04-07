#include "SideBar.hpp"
#include "GameManager.hpp"
#include <raylib.h>

void SideBar::Layout() {
  panel_ = {0, 0, 250, static_cast<float>(GetScreenHeight())};
  openToggleButton_ =
      Button({10, 10, 230, 50}, "Sidebar", 24, BLACK, GREEN, BLUE);
  closedToggleButton_ =
      Button({10, 10, 50, 50}, "S", 12, BLACK, GREEN, BLUE);
}

void SideBar::AddItem(const std::string &label,
                      std::function<std::unique_ptr<BaseState>()> factory) {
  float y = 70.0f + items_.size() * 60.0f;
  Button btn({10, y, 230, 50}, label, 20, BLACK, GREEN, BLUE);
  items_.push_back({std::move(btn), std::move(factory)});
}

void SideBar::Update() {
  Button &toggle = isOpen_ ? openToggleButton_ : closedToggleButton_;
  if (toggle.Update()) {
    isOpen_ = !isOpen_;
  }

  if (isOpen_) {
    for (auto &item : items_) {
      if (item.button.Update()) {
        GameManager::Instance().ChangeState(item.factory());
      }
    }
  }
}

void SideBar::Draw() {
  if (isOpen_) {
    DrawRectangleRec(panel_, WHITE);
    openToggleButton_.Draw();
    for (auto &item : items_) {
      item.button.Draw();
    }
  } else {
    closedToggleButton_.Draw();
  }
}
