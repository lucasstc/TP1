import java.util.Scanner;

public class SomaDeDigitos {

    public static int recSum(int[] n, int i) {
        if (i < 0) {
            return 0;
        }
        return n[i] + recSum(n, i - 1);
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String str;

        while (sc.hasNextLine()) {
            str = sc.nextLine().trim();

            if (str.equalsIgnoreCase("FIM")) {
                break;
            }

            try {
                int numero = Integer.parseInt(str);
                numero = Math.abs(numero);

                String strNumero = String.valueOf(numero);

                int[] digitos = new int[strNumero.length()];
                for (int i = 0; i < strNumero.length(); i++) {
                    digitos[i] = strNumero.charAt(i) - '0';
                }

                int resultado = recSum(digitos, digitos.length - 1);

                System.out.println(resultado);

            } catch (NumberFormatException e) {
                // ignora entradas inválidas
            }
        }

        sc.close();
    }
}