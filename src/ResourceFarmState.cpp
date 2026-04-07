#include "ResourceFarmState.hpp"
#include "GameManager.hpp"
#include <raylib.h>

void ResourceFarmState::Enter() {
  sidebar_ = &GameManager::Instance().GetSideBar();
  Layout();
}

void ResourceFarmState::Layout() {
  Color whiteButtonColor = WHITE;
  Color blackButtonColor = BLACK;
  Color grayButtonColor = GRAY;
  upgradeButton_ = Button(
      (Rectangle){270, 100, 200, 50},
      "Upgrade", 24, whiteButtonColor, blackButtonColor, grayButtonColor);

  farmButton_ = Button(
      (Rectangle){270, 290, 200, 100},
      "Farmar",
      24, whiteButtonColor, blackButtonColor, grayButtonColor);

  sellButton_ = Button(
      (Rectangle){270, 400, 200, 100},
      "Vender",
      24, whiteButtonColor, blackButtonColor, grayButtonColor);
}

void ResourceFarmState::Update() {
  sidebar_->Update();
  float dt = GetFrameTime();
  if (isFarming_) {
    resourceTimer_ += dt;

    while (resourceTimer_ > timeToFarm_) {
      resourceTimer_ -= timeToFarm_;
      resourceCount_ += resourcePerTick_;
    }
  }

  if (farmButton_.Update()) {
    isFarming_ = !isFarming_;
    farmButton_.SetActive();
  }

  if (upgradeButton_.Update()) {
    if (goldCount_ >= upgradeCost_) {
      goldCount_ -= upgradeCost_;
      resourcePerTick_ += 1;
    }
  }

  if (sellButton_.Update()) {
    if (resourceCount_ >= 1) {
      resourceCount_ -= 1;
      goldCount_ += resourceSellValue_;
    }
  }
}

void ResourceFarmState::Draw() {
  ClearBackground(SKYBLUE);
  DrawText(("Quantidade: " + std::to_string(resourceCount_)).c_str(), 270, 10, 24, BLACK);
  DrawText(("Ouro: " + std::to_string(goldCount_)).c_str(), 270, 50, 24, BLACK);
  sidebar_->Draw();

  farmButton_.Draw();
  upgradeButton_.Draw();
  sellButton_.Draw();
}

void ResourceFarmState::Exit() {
}
