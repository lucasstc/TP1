import java.util.Random;
import java.util.Scanner;

public class Alteracao {

    static Random gerador = new Random(4); // 🔥 aqui está a correção

    public static String gerador(String palavra) {

        char primeiraLetra = (char) ('a' + (Math.abs(gerador.nextInt()) % 26));
        char segundaLetra = (char) ('a' + (Math.abs(gerador.nextInt()) % 26));

        return palavra.replace(primeiraLetra, segundaLetra);
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String palavra = sc.nextLine();

        while (!palavra.equals("FIM")) {
            System.out.println(gerador(palavra));
            palavra = sc.nextLine();
        }

        sc.close();
    }
}