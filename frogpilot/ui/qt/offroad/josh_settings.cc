#include "frogpilot/ui/qt/offroad/josh_settings.h"

FrogPilotJoshPanel::FrogPilotJoshPanel(FrogPilotSettingsWindow *parent) : parent(parent) {
  std::vector<std::tuple<QString, QString, QString, QString>> joshToggles{
    {"JoshSeatbelt", "Seatbelt Requirement", "Enable or disable the seatbelt requirement.", ""},
    {"JoshDriverMonitor", "Driver Monitoring", "Enable or disable the driver monitoring feature.", ""},
    {"AutomaticUpdates", "Auto Updates", "Enable or disable automatic updates.", ""},
  };

  for (const auto &[key, label, desc, icon] : joshToggles) {
    ParamControl *toggle = new ParamControl(key, label, desc, icon, this);
    addItem(toggle);
    toggles[key] = toggle;

    QObject::connect(toggle, &ToggleControl::toggleFlipped, [=](bool state) {
      if (key == "AutomaticUpdates") {
        if (state) {
          // Logic for enabling auto updates if needed, though ParamControl handles the param update
        }
      }
    });
  }
}

void FrogPilotJoshPanel::updateState(const UIState &s) {
  updateToggles();
}

void FrogPilotJoshPanel::updateToggles() {
  // Add any specific update logic here if needed
}
