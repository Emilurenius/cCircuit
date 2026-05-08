#include <nana/gui.hpp>
#include <nana/gui/widgets/button.hpp>

int main()
{
    nana::form fm{ nana::API::make_center(300, 200) };
    fm.caption("Sleek Window");
    
    nana::button btn{ fm, nana::rectangle{50, 80, 200, 40} };
    btn.caption("Click Me");
    btn.typeface(nana::paint::font("Segoe UI", 12));
    
    fm.show();
    nana::exec();
}