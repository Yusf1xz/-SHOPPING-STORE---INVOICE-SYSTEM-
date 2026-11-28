#include <iostream>
using namespace std;

/*
╔════════════════════════════════════════╗
║  🛍️ SHOPPING STORE - INVOICE SYSTEM 🛍️  ║
╚════════════════════════════════════════╝
*/

int main()
{
    // 🎨 Set Console Encoding To UTF-8 (Windows only)
    system("chcp 65001 > nul");

    // 👋 Welcome Message
    cout << "\n";
    cout << "╔════════════════════════════════════════════════╗\n";
    cout << "║          🛍️ WELCOME TO OUR STORE 🛍️            ║\n";
    cout << "╚════════════════════════════════════════════════╝\n\n";

    cout << "       🎉 We Are Happy To Have You Here! 🎉\n\n";

    // ---------- 🖱️ Mouse ----------
    cout << "----------------------------------------------------\n";
    cout << "                  🖱️ MOUSE SECTION\n";
    cout << "----------------------------------------------------\n\n";

    int mouse_quantity;
    cout << "📦 Enter Mouse Quantity       : ";
    cin >> mouse_quantity;
    cout << "\n";
    while (mouse_quantity <= 0)
    {
        cout << "❌ Quantity must be more than 0, try again : ";
        cin >> mouse_quantity;
    }

    double mouse_price;
    cout << "💵 Enter Mouse Price          : ";
    cin >> mouse_price;
    cout << "\n";
    while (mouse_price <= 0)
    {
        cout << "❌ Price must be more than 0, try again : ";
        cin >> mouse_price;
    }

    double mouse_total = mouse_price * mouse_quantity;
    cout << "🧮 Mouse Total Price          : " << mouse_total << " EGP\n\n\n";

    // ---------- ⌨️ Keyboard ----------
    cout << "----------------------------------------------------\n";
    cout << "                 ⌨️ KEYBOARD SECTION\n";
    cout << "----------------------------------------------------\n\n";

    int keyboard_quantity;
    cout << "📦 Enter Keyboard Quantity    : ";
    cin >> keyboard_quantity;
    cout << "\n";
    while (keyboard_quantity <= 0)
    {
        cout << "❌ Quantity must be more than 0, try again : ";
        cin >> keyboard_quantity;
    }

    double keyboard_price;
    cout << "💵 Enter Keyboard Price       : ";
    cin >> keyboard_price;
    cout << "\n";
    while (keyboard_price <= 0)
    {
        cout << "❌ Price must be more than 0, try again : ";
        cin >> keyboard_price;
    }

    double keyboard_total = keyboard_price * keyboard_quantity;
    cout << "🧮 Keyboard Total Price       : " << keyboard_total << " EGP\n\n\n";

    // ---------- 🎧 Headset ----------
    cout << "----------------------------------------------------\n";
    cout << "                  🎧 HEADSET SECTION\n";
    cout << "----------------------------------------------------\n\n";

    int headset_quantity;
    cout << "📦 Enter Headset Quantity     : ";
    cin >> headset_quantity;
    cout << "\n";
    while (headset_quantity <= 0)
    {
        cout << "❌ Quantity must be more than 0, try again : ";
        cin >> headset_quantity;
    }

    double headset_price;
    cout << "💵 Enter Headset Price        : ";
    cin >> headset_price;
    cout << "\n";
    while (headset_price <= 0)
    {
        cout << "❌ Price must be more than 0, try again : ";
        cin >> headset_price;
    }

    double headset_total = headset_price * headset_quantity;
    cout << "🧮 Headset Total Price        : " << headset_total << " EGP\n\n\n";

    // ---------- 🧾 Final Invoice ----------
    cout << "\n";
    cout << "╔════════════════════════════════════════════════╗\n";
    cout << "║                🧾 FINAL INVOICE                ║\n";
    cout << "╚════════════════════════════════════════════════╝\n\n";

    double Subtotal = mouse_total + keyboard_total + headset_total;

    cout << "🛒 Mouse Total                : " << mouse_total << " EGP\n\n";
    cout << "⌨️ Keyboard Total             : " << keyboard_total << " EGP\n\n";
    cout << "🎧 Headset Total              : " << headset_total << " EGP\n";
    cout << "----------------------------------------------------\n";
    cout << "💰 Subtotal                   : " << Subtotal << " EGP\n\n";

    // ---------- 🎁 Discount (if / else if / else) ----------
    double discount;

    if (Subtotal >= 5000)
    {
        discount = Subtotal * 0.15;
        cout << "🎉 Congratulations! You Have A 15% Discount!\n\n";
    }
    else if (Subtotal >= 2000)
    {
        discount = Subtotal * 0.10;
        cout << "🎉 Congratulations! You Have A 10% Discount!\n\n";
    }
    else
    {
        discount = 0;
        cout << "💡 Spend 2000 EGP or more to get a discount!\n\n";
    }

    cout << "🎁 Discount Amount            : " << discount << " EGP\n\n";

    double Total_Final = Subtotal - discount;

    cout << "╔════════════════════════════════════════════════╗\n";
    cout << "  🏆 FINAL TOTAL                : " << Total_Final << " EGP\n";
    cout << "╚════════════════════════════════════════════════╝\n\n";

    // ---------- ❤️ Thank You ----------
    cout << "           ❤️ THANK YOU FOR SHOPPING! ❤️\n";
    cout << "          🛍️ WE HOPE TO SEE YOU AGAIN! 🛍️\n\n";
    cout << "                 🚀 HAVE A NICE DAY!\n\n";

    return 0;
}
