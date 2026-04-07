#pragma once

#include "BaseState.hpp"
#include "SideBar.hpp"
#include <memory>

class GameManager {
public:
  static GameManager &Instance();
  void Init();
  void Run();
  void Shutdown();

  void ChangeState(std::unique_ptr<BaseState> newState);
  SideBar &GetSideBar();

private:
  GameManager() = default;
  ~GameManager() = default;
  GameManager(const GameManager &) = delete;
  GameManager &operator=(const GameManager &) = delete;

  int screenWidth_{0};
  int screenHeight_{0};
  std::unique_ptr<BaseState> currentState_{nullptr};
  SideBar sideBar_;
};
