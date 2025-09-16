using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace OOP_LR_1_3
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();

            // Налаштовуємо DataGridView
            dataGridView1.ColumnCount = 5;
            dataGridView1.Columns[0].Name = "Тип";
            dataGridView1.Columns[1].Name = "Марка";
            dataGridView1.Columns[2].Name = "Матеріал";
            dataGridView1.Columns[3].Name = "Рік випуску";
            dataGridView1.Columns[4].Name = "Ціна";
        }
        private void Form1_Load(object sender, EventArgs e) { }
        private void btnOk_Click(object sender, EventArgs e)
        {
            // Отримуємо дані з форми
            string type = rbWrist.Checked ? "Наручний" : "Настінний";
            string brand = txtBrand.Text;
            string material = cbMaterial.Text;
            int year = int.Parse(txtYear.Text);
            double price = double.Parse(txtPrice.Text);

            // Створюємо об’єкт годинника
            Watch watch = new Watch(type, brand, year, price, material);

            // Додаємо в таблицю
            dataGridView1.Rows.Add(
                watch.Type,
                watch.Brand,
                watch.Material,
                watch.Year,
                watch.Price
            );

            // Можна показати додаткову інформацію
            MessageBox.Show(watch.Info(), "Додано об’єкт");
        }
    }
}