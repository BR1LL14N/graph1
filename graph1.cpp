#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Struktur untuk mendefinisikan atribut Node (Siswa)
struct Siswa {
    string nama;
    int umur;
    string hobi;
    string kelas;
};

// Struktur untuk mendefinisikan atribut Edge (Hubungan)
struct Hubungan {
    string source;
    string target;
    string status_hubungan;
};

// Kelas merepresentasikan Graf Sosial
class GrafSosial {
private:
    vector<Siswa> nodes;
    vector<Hubungan> edges;

public:
    // Fungsi menambahkan node
    void add_node(string nama, int umur, string hobi, string kelas) {
        nodes.push_back({nama, umur, hobi, kelas});
    }

    // Fungsi menambahkan hubungan antar node
    void add_edge(string p1, string p2, string status) {
        edges.push_back({p1, p2, status});
    }

    // Menampilkan atribut node (dengan warna berdasarkan kelas)
    void print_data() {
        cout << "=== DATA SISWA ===" << endl;
        for (const auto& node : nodes) {
            
            // Logika pewarnaan seperti di Python (berdasarkan kelas)
            string color_code = "\033[0m"; // Default (Reset)
            if (node.kelas == "XI IPA 1") {
                color_code = "\033[91m";  // Merah Terang (mendekati lightcoral)
            } else {
                color_code = "\033[92m";  // Hijau Terang (mendekati lightgreen)
            }

            // Mencetak Nama Siswa dengan Warna
            cout << color_code << "Nama: " << node.nama << "\033[0m" << endl;
            cout << "  Umur: " << node.umur << endl;
            cout << "  Hobi: " << node.hobi << endl;
            cout << "  Kelas: " << node.kelas << endl;
            cout << endl;
        }
    }

    // Menampilkan keterhubungan antar node
    void print_hubungan() {
        cout << "=== HUBUNGAN PERTEMANAN ===" << endl;
        for (const auto& edge : edges) {
            cout << "- " << edge.source << " berteman dengan " << edge.target 
                 << " (Hubungan: " << edge.status_hubungan << ")" << endl;
        }
    }
};

int main() {
    GrafSosial G;

    // Menambahkan node dengan atribut
    G.add_node("Rina", 17, "Membaca", "XI IPA 1");
    G.add_node("Doni", 16, "Olahraga", "XI IPA 1");
    G.add_node("Sari", 17, "Menulis", "XI IPA 2");
    G.add_node("Bayu", 16, "Gaming", "XI IPA 2");

    // Menambahkan hubungan pertemanan
    G.add_edge("Rina", "Doni", "teman dekat");
    G.add_edge("Rina", "Sari", "teman kelas");
    G.add_edge("Doni", "Bayu", "teman main");
    G.add_edge("Sari", "Bayu", "teman");

    // Menampilkan informasi (Mirip output Python)
    G.print_data();
    G.print_hubungan();

    return 0;
}
