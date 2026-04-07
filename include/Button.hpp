#pragma once

#include <raylib.h>
#include <string>

class Button {
public:
  Button() = default;
  Button(Rectangle bounds, const std::string &label, int fontSize,
         Color normalColor, Color hoverColor, Color activeColor);
  void Draw();
  bool Update();

  void SetLabel(std::string newLabel);
  void SetActive();
  void ToggleVisibility();

private:
  Color DefineColorBasedOnStatus_();

  Rectangle bounds_;
  std::string label_;
  int fontSize_{20};

  Color normalColor_{WHITE};
  Color hoverColor_{BLACK};
  Color activeColor_{LIGHTGRAY};

  bool harvesting_{false};
  bool hovered_{false};
  bool active_{false};
};
