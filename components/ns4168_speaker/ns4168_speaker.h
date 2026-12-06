#pragma once
#include "esphome/core/component.h"
#include "esphome/components/number/number.h"
#include "esphome/components/smart_display/plugin_api.h"

namespace esphome {
namespace ns4168_speaker {

// The plugin brings the speaker (plugin.yaml); its code only puts the volume on the screen's settings page.
class Ns4168Speaker : public Component, public tessera::Plugin {
 public:
  void setup() override {}
  float get_setup_priority() const override { return setup_priority::LATE; }
  bool settings(tessera::SettingsPage &page) override;
  void set_volume(number::Number *n) { volume_ = n; }

 private:
  number::Number *volume_{nullptr};
};

}  // namespace ns4168_speaker
}  // namespace esphome
