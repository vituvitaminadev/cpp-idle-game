#pragma once

#include "BaseState.hpp"
#include <memory>

class GameManager {
public:
  static GameManager &Instance();
  void Init(int screenWidth, int screenHeight);
  void Run();
  void Shutdown();

  void ChangeState(std::unique_ptr<BaseState> newState);

private:
  GameManager() = default;
  ~GameManager() = default;
  GameManager(const GameManager &) = delete;
  GameManager &operator=(const GameManager &) = delete;

  int screenWidth_{0};
  int screenHeight_{0};
  std::unique_ptr<BaseState> currentState_{nullptr};
};
