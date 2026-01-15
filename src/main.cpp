#include "cinder/app/App.h"
#include "cinder/app/RendererGl.h"
#include "cinder/gl/gl.h"

class SoundscapeGenesisApp : public ci::app::App {
public:
  void draw() override {
    ci::gl::clear(ci::Color(0.08f, 0.1f, 0.12f));
  }
};

CINDER_APP(SoundscapeGenesisApp, ci::app::RendererGl, [](ci::app::App::Settings *settings) {
    settings->setWindowSize(1280, 720);
    settings->setTitle("Soundscape Genesis");
});
