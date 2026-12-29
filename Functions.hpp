#include <iostream>
#include <string>

namespace Enabled {

class OnEnable {

    private:

        std::string s;

    public:

        OnEnable();

        bool isEnabled() {
            return true;
        }
    };

    OnEnable::OnEnable() : s{} {
        std::cout << "True" << s << std::endl;
    }
}
