// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/poptfs_init.h"

class PoptfsApp : public rex::app::TitleApp {
 public:
  PoptfsApp() : TitleApp("poptfs", kPPCImageConfig) {}
};

REX_TITLE_APP(PoptfsApp)
