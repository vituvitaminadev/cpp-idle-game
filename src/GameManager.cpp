#include <GameManager.hpp>
#include <memory>
#include <raylib.h>

GameManager &GameManager::Instance() {
  static GameManager instance;
  return instance;
}

void GameManager::ChangeState(std::unique_ptr<BaseState> newState) {
  if (currentState_) {
    currentState_->Exit();
  }
  currentState_ = std::move(newState);
  if (currentState_) {
    currentState_->Enter();
  }
}

void GameManager::Init(int screenWidth, int screenHeight) {
  screenHeight_ = screenHeight;
  screenWidth_ = screenWidth;
  InitWindow(screenWidth, screenHeight, "Learning C++ and Raylib");
  SetTargetFPS(60);
}

void GameManager::Run() {
  while (!WindowShouldClose()) {
    if (currentState_) {
      currentState_->Update();
    }
    BeginDrawing();
    if (currentState_) {
      currentState_->Draw();
    }
    EndDrawing();
  }
}

void GameManager::Shutdown() {
  if (currentState_) {
    currentState_->Exit();
    currentState_.reset();
  }
  CloseWindow();
}
