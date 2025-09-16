using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace OOP_LR_1_3
{

    class Watch
    {
        // --- Поля ---
        private string type;
        private string brand;
        private int year;
        private double price;
        private string material;

        // --- Конструктори ---
        public Watch()
        {
            type = "Невідомий";
            brand = "Без марки";
            year = 2000;
            price = 0.0;
            material = "Невідомий";
        }

        public Watch(string type, string brand, int year, double price, string material)
        {
            this.type = type;
            this.brand = brand;
            this.year = year;
            this.price = price;
            this.material = material;
        }

        // --- Методи ---
        public double DiscountPrice()
        {
            return price * 0.9;
        }

        public int Age()
        {
            return DateTime.Now.Year - year;
        }

        public string Info()
        {
            return $"Тип: {type}, Марка: {brand}, Рік: {year}, Ціна: {price} грн, Матеріал: {material}";
        }

        // --- Властивості ---
        public string Type { get => type; set => type = value; }
        public string Brand { get => brand; set => brand = value; }
        public int Year { get => year; set => year = value; }
        public double Price { get => price; set => price = value; }
        public string Material { get => material; set => material = value; }
    }
}