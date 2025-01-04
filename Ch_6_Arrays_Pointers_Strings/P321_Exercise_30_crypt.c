#include <stdio.h>
#include <crypt.h>
#include <string.h>

int main() {
    const char *password = "my_secure_password";
    const char *salt = "$6$random_salt$"; // Use a proper salt in real applications

    // Hash the password
    char *hashed_password = crypt(password, salt);

    if (hashed_password == NULL) {
        perror("crypt");
        return 1;
    }

    printf("Hashed password: %s\n", hashed_password);

    // Verify the password
    if (strcmp(hashed_password, crypt(password, salt)) == 0) {
        printf("Password verified successfully.\n");
    } else {
        printf("Password verification failed.\n");
    }

    return 0;
}
