#include "auth.h"

AuthService::AuthService(Database& db) : database(db) {}

bool AuthService::login(const std::string& username,
                        const std::string& password,
                        User& user) {

    auto rows = database.query(
        "SELECT id, username, role FROM users "
        "WHERE username='" + username +
        "' AND password='" + password + "';"
    );

    if (rows.empty())
        return false;

    user.id = std::stoi(rows[0][0]);
    user.username = rows[0][1];
    user.role = rows[0][2];

    return true;
}
