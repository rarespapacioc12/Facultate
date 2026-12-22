using Laborator5.Models;
using Microsoft.EntityFrameworkCore;

var builder = WebApplication.CreateBuilder(args);

// Se adaugă serviciile în container.
builder.Services.AddControllersWithViews();

// ------------------------------------------

// TODO (exercițiul 3): se adaugă serviciul prin care se realizează conexiunea cu baza de date
// (Dependency Injection): se citește connection string-ul EventsDB din appsettings.json și se
// înregistrează AppDbContext cu builder.Services.AddDbContext<AppDbContext>(...) și UseSqlServer(...)
// (VEZI Curs 5 – secțiunea Varianta 2 – cu Dependency Injection).

builder.Services.AddDbContext<AppDbContext>(options =>
    options.UseSqlServer(builder.Configuration.GetConnectionString("EventsDB")));

// ------------------------------------------

var app = builder.Build();

// Se configurează pipeline-ul de procesare a cererilor HTTP.
if (!app.Environment.IsDevelopment())
{
    app.UseExceptionHandler("/Home/Error");
    // Valoarea implicită HSTS este de 30 de zile; pentru producție se poate modifica (https://aka.ms/aspnetcore-hsts).
    app.UseHsts();
}

app.UseHttpsRedirection();
app.UseRouting();

app.UseAuthorization();

app.MapStaticAssets();

app.MapControllerRoute(
    name: "default",
    pattern: "{controller=Home}/{action=Index}/{id?}")
    .WithStaticAssets();


app.Run();
