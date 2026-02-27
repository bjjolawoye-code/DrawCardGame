import java.util.Scanner;

public class CardGame {

    private Deck deck;
    private final Scanner scanner;

    public CardGame() {
        this.deck = new Deck();
        this.scanner = new Scanner(System.in);
    }

    public void start() {

        printHeader();

        boolean running = true;

        while (running) {

            System.out.print("Enter choice: ");
            String input = scanner.nextLine().toUpperCase();

            switch (input) {

                case "A":
                    drawCard();
                    break;

                case "Q":
                    running = false;
                    exitGame();
                    break;

                default:
                    System.out.println("Invalid option. Press A or Q.");
            }
        }

        scanner.close();
    }

    private void drawCard() {

        Card card = deck.drawCard();

        if (card == null) {
            System.out.println("Deck empty. Reshuffling...\n");
            deck = new Deck();
        } else {
            System.out.println("You drew: " + card);
            System.out.println("Cards remaining: " + deck.remainingCards());
        }
    }

    private void exitGame() {
        System.out.println("Exiting game. Goodbye!");
    }

    private void printHeader() {
        System.out.println("=================================");
        System.out.println("        CARD DRAW GAME");
        System.out.println("=================================");
        System.out.println("Press A - Draw a Card");
        System.out.println("Press Q - Quit");
        System.out.println("=================================");
    }
}