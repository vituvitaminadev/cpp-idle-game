#pragma once

class BaseState {
public:
  virtual ~BaseState() = default;
  virtual void Enter() = 0;
  virtual void Exit() = 0;
  virtual void Update() = 0;
  virtual void Draw() = 0;
  virtual void Layout() {};
};
