#include "GameManager.hpp"
#include "ResourceFarmState.hpp"
#include <memory>
#include <raylib.h>
#include <string>

bool isHovered(Rectangle rec) {
  if (CheckCollisionPointRec(GetMousePosition(), rec)) {
    return true;
  }

  return false;
}

Color GetButtonColor(Rectangle rec) {
  if (isHovered(rec)) {
    return BLACK;
  }

  return WHITE;
}

// struct Button {
//   Rectangle bounds;
//   std::string label;
//   int fontSize;
//
//   Color normalColor{WHITE};
//   Color hoverColor{BLACK};
//
//   void Draw() {
//     DrawRectangleRec(bounds, GetButtonColor(bounds));
//     DrawText(label.c_str(),
//              static_cast<int>(bounds.x + bounds.width / 2.0f) - MeasureText(label.c_str(), fontSize) / 2,
//              static_cast<int>(bounds.y + bounds.height / 2.0f) - fontSize / 2,
//              fontSize,
//              GREEN);
//   }
//
//   bool Update() {
//     if (isHovered(bounds) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
//       return true;
//     }
//
//     return false;
//   }
//
//   void SetLabel(std::string newLabel) {
//     label = newLabel;
//   }
// };

int main() {
  auto &gm = GameManager::Instance();
  gm.Init(600, 800);
  gm.ChangeState(std::make_unique<ResourceFarmState>());
  gm.Run();
  gm.Shutdown();
  return 0;
  // InitWindow(600, 800, "Learning C++ and Raylib");
  // int resourceCount = 0;
  // int resourcePerTick = 1;
  // int resourceSellValue = 1;
  //
  // float resourceTimer = 0.0f;
  // float timeToFarm = 1.0f;
  //
  // int goldCount = 0;
  // int upgradeCost = 10;
  //
  // bool isFarming = false;
  //
  // Button upgradeResourceFarmingButton = (Button){
  //     .bounds = (Rectangle){10, 100, 200, 50},
  //     .label = TextFormat("Upgrade %dg", upgradeCost),
  //     .fontSize = 24};
  //
  // Button farmResourceButton = (Button){
  //     .bounds = (Rectangle){200, 290, 200, 100},
  //     .label = TextFormat("Farmar %d/s", resourcePerTick),
  //     .fontSize = 24};
  //
  // Button sellResourceButton = (Button){
  //     .bounds = (Rectangle){200, 400, 200, 100},
  //     .label = TextFormat("Vender %dg", resourceSellValue),
  //     .fontSize = 24};
  //
  // while (!WindowShouldClose()) {
  //   // update section
  //   float dt = GetFrameTime();
  //   if (isFarming) {
  //     resourceTimer += dt;
  //
  //     while (resourceTimer > timeToFarm) {
  //       resourceTimer -= timeToFarm;
  //       resourceCount += resourcePerTick;
  //     }
  //   }
  //
  //   if (farmResourceButton.Update()) {
  //     isFarming = !isFarming;
  //     if (isFarming) {
  //       farmResourceButton.SetLabel(TextFormat("Farmando %d/s", resourcePerTick));
  //     } else {
  //       farmResourceButton.SetLabel(TextFormat("Farmar %d/s", resourcePerTick));
  //     }
  //   }
  //
  //   if (sellResourceButton.Update()) {
  //     if (resourceCount >= 1) {
  //       resourceCount -= 1;
  //       goldCount += resourceSellValue;
  //     }
  //   }
  //
  //   if (upgradeResourceFarmingButton.Update()) {
  //     if (goldCount >= upgradeCost) {
  //       goldCount -= upgradeCost;
  //       resourcePerTick += 1;
  //       farmResourceButton.SetLabel(TextFormat("Farmando %d/s", resourcePerTick));
  //     }
  //   }
  //
  //   // drawing section
  //   BeginDrawing();
  //   ClearBackground(SKYBLUE);
  //   DrawText(("Quantidade: " + std::to_string(resourceCount)).c_str(), 10, 10, 24, BLACK);
  //   DrawText(("Ouro: " + std::to_string(goldCount)).c_str(), 10, 50, 24, BLACK);
  //
  //   farmResourceButton.Draw();
  //   sellResourceButton.Draw();
  //   upgradeResourceFarmingButton.Draw();
  //
  //   EndDrawing();
  // }
  //
  // CloseWindow();
}
