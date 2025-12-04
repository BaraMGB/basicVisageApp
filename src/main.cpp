#include <visage/app.h>
#include <visage_widgets/button.h>
#include <vector>
#include <cstdint>

int main(int, char**)
{
    visage::ApplicationWindow app;

    app.layout().setFlex(true);
    app.layout().setPadding(10.0f);

    std::vector<uint32_t> colors = { 0xff222222, 0xff660000, 0xff006600, 0xff000066 };
    int current_color_index = 0;

    auto* button = new visage::UiButton("Change Color");
    button->layout().setWidth(120.0f);
    button->layout().setHeight(30.0f);
    app.addChild(button);

    button->onToggle() += [&current_color_index, &colors, &app](visage::Button*, bool) {
        current_color_index = (current_color_index + 1) % colors.size();
        app.redraw();
    };

    app.onDraw() = [&](visage::Canvas& canvas) {
        canvas.setColor(colors[current_color_index]);
        canvas.fill(0, 0, app.width(), app.height());
    };

    app.setTitle("Visage App");
    app.show(800, 600);
    app.runEventLoop();

    return 0;
}
