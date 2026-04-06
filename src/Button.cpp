#include "Button.hpp"
#include <raylib.h>

Button::Button(Rectangle bounds,
               const std::string &label,
               int fontSize,
               Color normalColor,
               Color hoverColor,
               Color activeColor) : bounds_(bounds),
                                    label_(label),
                                    fontSize_(fontSize),
                                    normalColor_(normalColor),
                                    hoverColor_(hoverColor),
                                    activeColor_(activeColor) {
}

bool Button::Update() {
  hovered_ = CheckCollisionPointRec(GetMousePosition(), bounds_);
  if (hovered_ && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
    return true;
  }

  return false;
}

void Button::Draw() {
  DrawRectangleRec(bounds_, DefineColorBasedOnStatus_());
  DrawText(label_.c_str(),
           static_cast<int>(bounds_.x + bounds_.width / 2.0f) - MeasureText(label_.c_str(), fontSize_) / 2,
           static_cast<int>(bounds_.y + bounds_.height / 2.0f) - fontSize_ / 2,
           fontSize_,
           GREEN);
}

Color Button::DefineColorBasedOnStatus_() {
  if (hovered_) {
    return hoverColor_;
  }
  if (active_) {
    return activeColor_;
  }

  return normalColor_;
}

void Button::SetActive() {
  active_ = !active_;
}
