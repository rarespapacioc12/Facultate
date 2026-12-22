using Microsoft.EntityFrameworkCore;

namespace Laborator5.Models;

public class AppDbContext : DbContext
{
    // Constructor

    // Clasa DbContextOptions din Entity Framework Core este esențială pentru configurarea contextului
    // de bază de date. Aceasta conține toate setările necesare pentru modul în care contextul
    // interacționează cu o sursă de date specifică.

    // Stochează informații precum string-ul de conexiune la baza de date și alte detalii specifice
    // providerului de baze de date utilizat (aici SQL Server).

    // Parametrul "options" poate avea orice alt nume. Important este să se păstreze tipul parametrului,
    // pentru a fi compatibil cu ceea ce framework-ul se așteaptă să primească.
    public AppDbContext(DbContextOptions<AppDbContext> options) : base(options)
    {
    }

    public DbSet<Event> Events { get; set; }
    public DbSet<Category> Categories { get; set; }

    // TODO (exercițiul 3): se adaugă câte o proprietate DbSet pentru fiecare model:
    // DbSet<Event> Events și DbSet<Category> Categories.
    // DbSet<Event> definește o colecție de entități Event, unde Event este o clasă ce reflectă un tabel
    // din baza de date. Prin DbSet, Entity Framework oferă acces direct la aceste entități, permițând
    // interogarea și modificarea datelor (operațiile CRUD).
    // Până la adăugarea DbSet-urilor, proiectul nu se compilează: Controller-ele folosesc deja
    // _db.Events și _db.Categories (eroarea CS1061).
}
