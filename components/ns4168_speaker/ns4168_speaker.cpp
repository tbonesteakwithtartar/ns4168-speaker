#include "ns4168_speaker.h"
#include <cmath>

namespace esphome {
namespace ns4168_speaker {

bool Ns4168Speaker::settings(tessera::SettingsPage &page) {
  if (volume_ == nullptr)
    return false;
  page.number(text("setting_volume"), 0, 100, 5, "%",
              [this] { return std::isnan(volume_->state) ? 0 : static_cast<int>(lroundf(volume_->state)); },
              [this](int value) { volume_->make_call().set_value(static_cast<float>(value)).perform(); });
  return true;
}

}  // namespace ns4168_speaker
}  // namespace esphome
