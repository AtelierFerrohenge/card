#pragma once

#include "godot_cpp/classes/node.hpp"

// Review if this is the right way to avoid circular dependencies
class CardDeck;

using namespace godot;

class Card : public Node {
    GDCLASS(Card, Node)

public:
    Card() = default;
    ~Card() override = default;

    void _notification(int p_what);

    void set_orientation(int p_orientation);
    int get_orientation() const;
    void set_origin(CardDeck *p_origin);
    CardDeck *get_origin() const;

protected:
    static void _bind_methods();

private:
    int orientation = 0;
    CardDeck *origin = nullptr;
};
