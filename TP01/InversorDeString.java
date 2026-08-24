import java.io.InputStreamReader;
import java.util.Scanner;

public class InversorDeString {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(new InputStreamReader(System.in, java.nio.charset.StandardCharsets.UTF_8));
        String str;
        while (true) {
            str = scanner.nextLine().trim();
            if (str.equalsIgnoreCase("FIM")) break;
            inversor(str);
        }
        scanner.close();
    }

    public static void inversor(String str) {
    String invertida = new StringBuilder(str).reverse().toString();
    // regra: primeira letra sempre minúscula, resto igual
    invertida = invertida.substring(0,1).toLowerCase() + invertida.substring(1);
    System.out.println(invertida);
}

}


































/* 
public class InversorDeString {

    public static String inverterString(String str) {
        char[] caracteres = str.toCharArray();
        int inicio = 0;
        int fim = caracteres.length - 1;
        
        while (inicio < fim) {
            char temp = caracteres[inicio];
            caracteres[inicio] = caracteres[fim];
            caracteres[fim] = temp;
            inicio++;
            fim--;
        }
        return new String(caracteres);
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        while (scanner.hasNextLine()) {
            String linha = scanner.nextLine();
            System.out.println(inverterString(linha));
        }
        scanner.close();
    }
}
    */