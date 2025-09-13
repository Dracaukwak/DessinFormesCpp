import java.awt.*;
import java.awt.image.BufferStrategy;

public class FenetreDessin {
    private Frame f1AR;
    private BufferStrategy strategie;
    private Graphics graphics;

    public static FenetreDessin instance;

    private FenetreDessin() {
        try {
            initLeBordel();
        } catch (InterruptedException e) {
            throw new RuntimeException(e);
        }
    }

    public static FenetreDessin getInstance(){
        if(instance == null){
            return new FenetreDessin();
        }
        else{
            return instance;
        }
    }
    private void initLeBordel() throws InterruptedException {
        f1AR = new Frame(" Frame tout simple en Active Rendering");

        f1AR.setBounds(30, 60, 400, 400);       // coordonnées en dur : très maladroit

        f1AR.setVisible(true);              // rend le frame visible sur l'écran
        f1AR.setIgnoreRepaint(true);        // désactive l'appel automatique de la fct paint(...) par repaint()


        int numBuffers = 2;
        f1AR.createBufferStrategy(numBuffers);  // crée une stratégie de tampon d'image à 1 tampon vidéo
        Thread.sleep(150);                       // au moins 150 ms !!!! pour laisser au système le temps de créer le buffer d'image
        strategie = f1AR.getBufferStrategy();
        graphics = strategie.getDrawGraphics();// le graphics sert à dessiner sur le tampon





    }

    public void libererGraphique() {
        graphics.dispose();
    }

    public void dessiner(String forme){
        String[] parties = forme.split(", ");

        if(parties[0].equals("Cercle")){
            int x = Integer.parseInt(parties[1]);
            int y = Integer.parseInt(parties[2]);
            int rayon = Integer.parseInt(parties[3]);
            int hue = Integer.parseInt(parties[4]);
            Color couleur = Color.getHSBColor(hue/360f,1f,1f);
            graphics.setColor(couleur);
            graphics.drawOval(x,y,rayon,rayon);
        }
        strategie.show();
    }

}
