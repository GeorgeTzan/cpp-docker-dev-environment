# cpp-docker-dev-environment

Αυτό το repository παρέχει ένα απλό περιβάλλον ανάπτυξης C++ με Docker.

Μπορείτε να γράφετε, να κάνετε build και να δοκιμάζετε κώδικα C++ χωρίς τοπική ρύθμιση εργαλείων.

Περιλαμβάνει βασικά εργαλεία και βιβλιοθήκες για ανάπτυξη C++.

## Setup

1. Κλωνοποιήστε το repository:

   ```bash
   git clone https://github.com/GeorgeTzan/cpp-docker-dev-environment
   ```

2. Δημιουργήστε το image:

   ```bash
   docker build -t cpp-dev-environment .
   ```

3. Τρέξτε το container:

   ```bash
   docker run -it --rm -v "$PWD":/workspace cpp-dev-environment
   ```
   
   Ή με VS Code Dev Containers:

   1. Άνοιγμα φακέλου στο VS Code
   2. Command Palette → "Dev Containers: Reopen in Container"
   3. Αυτόματη χρήση του .devcontainer/devcontainer.json