using Laborator5.Models;
using Microsoft.AspNetCore.Mvc;

namespace Laborator5.Controllers;

public class EventsController : Controller
{
    private readonly AppDbContext _db;

    // contextul bazei de date este primit prin Dependency Injection
    public EventsController(AppDbContext context)
    {
        _db = context;
    }

    // afișarea tuturor evenimentelor, ordonate după dată
    public IActionResult Index()
    {
        var events = from ev in _db.Events
                     orderby ev.Date
                     select ev;

        ViewBag.Events = events;

        return View();
    }

    // afișarea unui singur eveniment
    public IActionResult Show(int id)
    {
        Event? ev = _db.Events.Find(id);

        if (ev == null)
        {
            return NotFound();
        }

        ViewBag.Event = ev;

        return View();
    }

    // TODO (exercițiul 5): se implementează metodele New (GET și POST) și Edit (GET și POST)
    // (VEZI Curs 5 – secțiunile New și Edit). Pentru POST se folosește atributul [HttpPost].
    // La eroare, în Edit se face redirect către formular: RedirectToAction("Edit", new { id }).

    [HttpGet]
    public IActionResult New()
    {
        return View();
    }

    [HttpPost]
    public IActionResult New(Event ev)
    {
        if (!ModelState.IsValid)
        {
            return View(ev);
        }

        _db.Events.Add(ev);
        _db.SaveChanges();
        return RedirectToAction("Index");

    }

    [HttpGet]
    public IActionResult Edit(int id)
    {
        var ev = _db.Events.Find(id);
        if (ev == null)
        {
            return NotFound();
        }
        ViewBag.Event = ev;
        return View();
    }
    [HttpPost]
    public IActionResult Edit(int id, Event requestEvent)
    {
        var ev = _db.Events.Find(id);
        if(ev == null)
        {
            return NotFound();
        }

        if (!ModelState.IsValid)
        {
            return RedirectToAction("Edit", new { id });
        }

        ev.Title = requestEvent.Title;
        ev.Description = requestEvent.Description;
        ev.Date = requestEvent.Date;
        ev.Location = requestEvent.Location;
        _db.SaveChanges();
        return RedirectToAction("Index");
    }
    // ștergerea unui eveniment
    [HttpPost]
    public IActionResult Delete(int id)
    {
        Event? ev = _db.Events.Find(id);

        if (ev == null)
        {
            return NotFound();
        }

        _db.Events.Remove(ev);
        _db.SaveChanges();

        return RedirectToAction("Index");
    }
}
