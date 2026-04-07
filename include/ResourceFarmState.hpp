#pragma once

#include "BaseState.hpp"
#include "Button.hpp"
#include "SideBar.hpp"

class ResourceFarmState : public BaseState {
public:
  void Enter() override;
  void Exit() override;
  void Update() override;
  void Draw() override;
  void Layout() override;

private:
  SideBar *sidebar_{nullptr};

  Button farmButton_;
  Button upgradeButton_;
  Button sellButton_;

  int resourceCount_ = 0;
  int resourcePerTick_ = 1;
  int resourceSellValue_ = 1;

  float resourceTimer_ = 0.0f;
  float timeToFarm_ = 1.0f;

  int goldCount_ = 0;
  int upgradeCost_ = 10;

  bool isFarming_ = false;
};
