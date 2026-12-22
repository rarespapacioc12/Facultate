using Laborator5.Models;
using Microsoft.AspNetCore.Mvc;

namespace Laborator5.Controllers;

public class CategoriesController : Controller
{
    private readonly AppDbContext _db;

    // contextul bazei de date este primit prin Dependency Injection
    public CategoriesController(AppDbContext context)
    {
        _db = context;
    }

    // afișarea tuturor categoriilor, ordonate alfabetic
    public IActionResult Index()
    {
        var categories = from categ in _db.Categories
                         orderby categ.CategoryName
                         select categ;

        ViewBag.Categories = categories;

        return View();
    }

    // afișarea unei singure categorii
    public IActionResult Show(int id)
    {
        Category? categ = _db.Categories.Find(id);

        if (categ == null)
        {
            return NotFound();
        }

        ViewBag.Category = categ;

        return View();
    }

    // formularul de adăugare
    public IActionResult New()
    {
        return View();
    }

    // adăugarea categoriei în baza de date
    [HttpPost]
    public IActionResult New(Category categ)
    {
        try
        {
            _db.Categories.Add(categ);

            _db.SaveChanges();

            return RedirectToAction("Index");
        }
        catch (Exception)
        {
            return View();
        }
    }

    // formularul de editare
    public IActionResult Edit(int id)
    {
        Category? categ = _db.Categories.Find(id);

        if (categ == null)
        {
            return NotFound();
        }

        ViewBag.Category = categ;

        return View();
    }

    // salvarea modificărilor
    [HttpPost]
    public IActionResult Edit(int id, Category requestCategory)
    {
        Category? categ = _db.Categories.Find(id);

        if (categ == null)
        {
            return NotFound();
        }

        try
        {
            categ.CategoryName = requestCategory.CategoryName;

            _db.SaveChanges();

            return RedirectToAction("Index");
        }
        catch (Exception)
        {
            return RedirectToAction("Edit", new { id });
        }
    }

    // ștergerea unei categorii
    [HttpPost]
    public IActionResult Delete(int id)
    {
        Category? categ = _db.Categories.Find(id);

        if (categ == null)
        {
            return NotFound();
        }

        _db.Categories.Remove(categ);

        _db.SaveChanges();

        return RedirectToAction("Index");
    }
}
