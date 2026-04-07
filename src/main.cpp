#include "GameManager.hpp"
#include "ResourceFarmState.hpp"
#include <memory>
#include <raylib.h>

int main() {
  auto &gm = GameManager::Instance();
  gm.Init();
  gm.ChangeState(std::make_unique<ResourceFarmState>());
  gm.Run();
  gm.Shutdown();
  return 0;
}
