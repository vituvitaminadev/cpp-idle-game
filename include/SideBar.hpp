#pragma once

#include "BaseState.hpp"
#include "Button.hpp"
#include <functional>
#include <memory>
#include <raylib.h>
#include <string>
#include <vector>

class SideBar {
public:
  void Layout();
  void Update();
  void Draw();

  void AddItem(const std::string &label,
               std::function<std::unique_ptr<BaseState>()> factory);

private:
  struct NavItem {
    Button button;
    std::function<std::unique_ptr<BaseState>()> factory;
  };

  Rectangle panel_;
  Button openToggleButton_;
  Button closedToggleButton_;
  bool isOpen_{true};
  std::vector<NavItem> items_;
};
