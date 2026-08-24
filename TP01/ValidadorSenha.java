import java.util.Scanner;

public class ValidadorSenha {

    public static boolean senhaValida(String s) {
        if (s.length() < 8) return false;

        boolean maiuscula = false;
        boolean minuscula = false;
        boolean numero = false;
        boolean especial = false;

        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);

            if (Character.isUpperCase(c)) {
                maiuscula = true;
            } else if (Character.isLowerCase(c)) {
                minuscula = true;
            } else if (Character.isDigit(c)) {
                numero = true;
            } else {
                especial = true;
            }
        }

        return maiuscula && minuscula && numero && especial;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        while (sc.hasNextLine()) {
            String senha = sc.nextLine().trim();

            if (senha.equalsIgnoreCase("FIM")) break;

            if (senhaValida(senha)) {
                System.out.println("SIM");
            } else {
                System.out.println("NAO");
            }
        }

        sc.close();
    }
}