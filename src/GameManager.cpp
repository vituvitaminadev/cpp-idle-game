#include <GameManager.hpp>
#include "ResourceFarmState.hpp"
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

void GameManager::Init() {
  InitWindow(0, 0, "Learning C++ and Raylib");
  screenHeight_ = GetMonitorHeight(0);
  screenWidth_ = GetMonitorWidth(0) / 2;

  SetTargetFPS(60);

  sideBar_.Layout();
  sideBar_.AddItem("Farm", []() { return std::make_unique<ResourceFarmState>(); });
}

SideBar &GameManager::GetSideBar() {
  return sideBar_;
}

void GameManager::Run() {
  while (!WindowShouldClose()) {
    if (currentState_) {
      currentState_->Update();
    }
    BeginDrawing();
    ClearBackground(BLACK);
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
