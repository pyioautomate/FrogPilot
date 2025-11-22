#pragma once

#include "frogpilot/ui/qt/offroad/frogpilot_settings.h"

class FrogPilotJoshPanel : public FrogPilotListWidget {
  Q_OBJECT

public:
  explicit FrogPilotJoshPanel(FrogPilotSettingsWindow *parent);

private:
  void updateState(const UIState &s);
  void updateToggles();

  std::map<QString, AbstractControl*> toggles;

  FrogPilotSettingsWindow *parent;

  Params params;
};
