#pragma once

#include "card_group.h"

// Review if this is the right way to include used custom classes
#include "card.h"

using namespace godot;

class CardStack : public CardGroup {
    GDCLASS(CardStack, CardGroup)

public:
    CardStack() = default;
    ~CardStack() override = default;

    virtual void transfer_card(Card *p_card) override;
    virtual void transfer_card_to_top(Card *p_card);
    virtual void transfer_card_to_bottom(Card *p_card);
    virtual Card *get_top_card() const;
    virtual Card *get_bottom_card() const;

protected:
    static void _bind_methods();

    GDVIRTUAL1(_transfer_card_to_top, Card *)
    GDVIRTUAL1(_transfer_card_to_bottom, Card *)
    GDVIRTUAL0RC(Card *, _get_top_card)
    GDVIRTUAL0RC(Card *, _get_bottom_card)

private:
    Card *top = nullptr;

    void _set_top(Card *p_card);
    void _top_group_changed(Card *p_card);
};
