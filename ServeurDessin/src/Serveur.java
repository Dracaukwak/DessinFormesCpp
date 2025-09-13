import java.io.IOException;
import java.net.ServerSocket;
import java.net.Socket;

public class Serveur {
    public static void main(String[] args) {

        try {
            int portServeur = 9111;
            ServerSocket serveur;

            serveur = new ServerSocket(9111);

            System.out.println("Serveur pret : " + serveur);
            int noConnexion = 0;

            FenetreDessin fenetreDessin = FenetreDessin.getInstance();
            while (true) {
                System.out.println("Serveur en attente de la prochaine connexion");
                Socket socket = serveur.accept();

                noConnexion++;
                System.out.println("Connexion reussie pour le client n°" + noConnexion);
                Interlocuteur interlocuteur = new Interlocuteur(socket, noConnexion,fenetreDessin);
                interlocuteur.start();
            }
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }
}
