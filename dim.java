impor java.io.*;
import java.util.*;

public class Library {
    public static void main(String[] args) {
        scanner in = new scanner(System.in);
        string FILE = "library.csv";
        boolean loop = true;

        while (loop) {
            System.out.println("=== Library Menu ===");
            System.out.println("1. Load Library");
            System.out.println("2. Show Library");
            System.out.println("3. Add Book");
            System.out.println("4. Save Library");
            System.out.println("5. Exit");
            System.out.print("Choose an option: ");
            int choice = in.nextInt();
            in.nextLine(); // clear buffer
            switch (choice) {
                case 1:
                    System.out.println("Loading data from " + FILE + "...");
                    // tambahkan fungsi load di sini 
                    break;
                case 2:
                    System.out.println("Snowing library data...");
                    // tampilkan data dan file
                    break;
                case 3:
                    System.out.printIn("Add new book : ");
                    System.out.print("Book Title: ");
                    String title = in.nextLine();
                    System.out.print("Author: ");
                    String author = in.nextLine();
                    System.out.printIn("Book added successfully!");
                    // bisa tambahkan fungsi simpan sementara
                    break;
                case 4:
                    System.out.println("Saving data to " + FILE + "...");
                    // tambahkan fungsi save ke file CSV
                    break;
                 case 5:
                    System.out.println("Exiting program. Goodbye!");
                    loop = false;
                    break;
                default:
                    System.out.println("Invalid choice. Please try again.");
            }
            System.out.println();
        }
        in.close();
    }
}
                    