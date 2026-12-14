#pragma once

#include "godot_cpp/classes/node.hpp"

using namespace godot;

class Card : public Node {
    GDCLASS(Card, Node)

public:
    Card() = default;
    ~Card() override = default;

    void _notification(int p_what);

    void set_orientation(int p_orientation);
    int get_orientation() const;

protected:
    static void _bind_methods();

private:
    int orientation = 0;
};
