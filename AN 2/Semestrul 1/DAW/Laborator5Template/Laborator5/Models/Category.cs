using System.ComponentModel.DataAnnotations;

namespace Laborator5.Models;

public class Category
{
    // TODO (exercițiul 2): se marchează cheia primară cu atributul [Key]
    [Key]
    public int Id { get; set; }

    public string CategoryName { get; set; } = string.Empty;
}
