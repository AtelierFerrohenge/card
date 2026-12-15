#include "card.h"

// Review if this is the right way to include classes here
#include "card_deck.h"

void Card::set_orientation(int p_orientation) {
    orientation = p_orientation;
    emit_signal("orientation_changed", orientation);
}

int Card::get_orientation() const {
    return orientation;
}

void Card::set_origin(CardDeck *p_origin) {
    origin = p_origin;
}

CardDeck *Card::get_origin() const {
    return origin;
}

void Card::_notification(int p_what) {
    switch (p_what) {
        case NOTIFICATION_UNPARENTED:
            emit_signal("group_changed", this);
            break;
    }
}

void Card::_bind_methods() {
    ClassDB::bind_method(D_METHOD("set_orientation", "orientation"), &Card::set_orientation);
    ClassDB::bind_method(D_METHOD("get_orientation"), &Card::get_orientation);
    ClassDB::bind_method(D_METHOD("set_origin", "origin"), &Card::set_origin);
    ClassDB::bind_method(D_METHOD("get_origin"), &Card::get_origin);

    ADD_SIGNAL(MethodInfo("orientation_changed", PropertyInfo(Variant::INT, "changed_orientation")));
    ADD_SIGNAL(MethodInfo("group_changed", PropertyInfo(Variant::OBJECT, "card", PROPERTY_HINT_RESOURCE_TYPE, Card::get_class_static())));

    ADD_PROPERTY(PropertyInfo(Variant::INT, "orientation"), "set_orientation", "get_orientation");
    ADD_PROPERTY(PropertyInfo(Variant::OBJECT, "origin", PROPERTY_HINT_RESOURCE_TYPE, CardDeck::get_class_static()), "set_origin", "get_origin");
}