#include <stdio.h>
#include <string.h>

const char* extract_domain(const char* email) {
    static char domain[100];
    char* at = strchr(email, '@');
    if (at) {
        strcpy(domain, at + 1);
        return domain;
    } else {
        return "Invalid email";
    }
}

int main() {
	int i;
    const char* emails[] = {
        "user@gmail.com",
        "john.doe@company.org",
        "invalid-email",
        "admin@university.edu"
    };

    printf("Email Domain Extraction:\n");
    for (i = 0; i < 4; i++) {
        const char* domain = extract_domain(emails[i]);
        printf("Email: %-25s ? Domain: %s\n", emails[i], domain);
    }

    return 0;
}


