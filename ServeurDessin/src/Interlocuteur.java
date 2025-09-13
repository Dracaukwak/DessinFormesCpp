import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintStream;
import java.net.Socket;
import java.util.Arrays;

public class Interlocuteur extends Thread {
    BufferedReader fluxEntrant;
    PrintStream fluxSortant;
    int noClient;
    FenetreDessin maFenetre;

    public Interlocuteur(Socket socket, int noClient,FenetreDessin fenetreDessin) throws IOException {
        this.fluxEntrant = new BufferedReader(new InputStreamReader(socket.getInputStream()));
        this.fluxSortant = new PrintStream(socket.getOutputStream());
        this.noClient = noClient;
        this.maFenetre = fenetreDessin;
    }

    @Override
    public void run() {
        try {
            System.out.println("Interlocuteur vers le client n°" + noClient + "créé");
            while (!this.isInterrupted()) {
                String requete = this.fluxEntrant.readLine();
                if (requete == null) {
//                    System.out.println("Client n°" + noClient + " a fermé la connexion.");
                    break;
                } else {
                    System.out.println("Le client n°" + noClient + " a envoye " + requete);

                    maFenetre.dessiner(requete);

                }

            }
        } catch (IOException e) {
            e.printStackTrace();
        }
    }
}
