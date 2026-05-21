#define CPPHTTPLIB_NO_MMAP
#define CPPHTTPLIB_USE_SELECT

#include "httplib.h"
#include "database.h"
#include "inventory.h"
#include "auth.h"
#include "api.h"
#include <iostream>

int main() {
    Database db("db/inventory.db");
    InventoryService inventory(db);
    AuthService auth(db);

    httplib::Server server;

    server.set_mount_point("/", "./public");

    registerAuthRoutes(server, auth);
    registerInventoryRoutes(server, inventory);

    std::cout << "🚀 Running on http://0.0.0.0:8080\n";
    server.listen("0.0.0.0", 8080);
}
