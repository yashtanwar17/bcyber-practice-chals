#include <stdio.h>

struct Session {
    char username[16];
    int is_admin;
};

int main(void) {
    struct Session user;
    user.is_admin = 0;

    printf("Enter username: ");
    scanf("%s", user.username);

    if (user.is_admin != 0) {
        printf("Access granted! Flag: blog{und3rst4nd1ng_buff3r_0v3rfl0w}\n");
    } else {
        printf("Access denied.\n");
    }

    return 0;
}
