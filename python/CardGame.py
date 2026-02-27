import random

def card_type_method(suit_index):
    if suit_index == 0:
        return "Hearts"
    elif suit_index == 1:
        return "Diamonds"
    elif suit_index == 2:
        return "Clubs"
    else:
        return "Spades"


def main():

    heart = [i + 1 for i in range(13)]
    diamond = [i + 1 for i in range(13)]
    clubs = [i + 1 for i in range(13)]
    shades = [i + 1 for i in range(13)]

    cards_remaining = 52

    print("=================================")
    print("        CARD DRAW GAME")
    print("=================================")
    print("Press A - Draw a Card")
    print("Press Q - Quit")
    print("=================================")

    while cards_remaining > 0:

        choice = input("\nEnter choice: ").strip().upper()

        if choice == "Q":
            print("Exiting game.")
            break

        if choice == "A":

            suit_index = random.randint(0, 3)
            card_index = random.randint(0, 12)

            if suit_index == 0:
                selected_suit = heart
            elif suit_index == 1:
                selected_suit = diamond
            elif suit_index == 2:
                selected_suit = clubs
            else:
                selected_suit = shades

            if selected_suit[card_index] == 0:
                continue

            value = selected_suit[card_index]
            selected_suit[card_index] = 0
            cards_remaining -= 1

            suit = card_type_method(suit_index)

            if value == 11:
                print(f"You drew a Jack of {suit}")
            elif value == 12:
                print(f"You drew a Queen of {suit}")
            elif value == 13:
                print(f"You drew a King of {suit}")
            elif value == 1:
                print(f"You drew an Ace of {suit}")
            else:
                print(f"You drew a {value} of {suit}")

            print(f"Cards remaining: {cards_remaining}")

        else:
            print("Invalid option. Press A or Q.")

    if cards_remaining == 0:
        print("\nAll cards have been drawn.")


if __name__ == "__main__":
    main()