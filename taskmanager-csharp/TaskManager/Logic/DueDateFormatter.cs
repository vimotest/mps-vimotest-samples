using System;
using System.Globalization;

namespace ViMoTest.Examples.TaskView.Logic
{
    public static class DueDateFormatter
    {
        /// <summary>Formats a date like "2024/10/11" as "11th October 2024"; an empty date stays empty.</summary>
        public static string Format(string dueDate)
        {
            if (string.IsNullOrEmpty(dueDate))
            {
                return "";
            }
            var date = DateTime.ParseExact(dueDate, "yyyy/MM/dd", CultureInfo.InvariantCulture);
            return date.Day + GetDaySuffix(date.Day) + date.ToString(" MMMM yyyy", CultureInfo.InvariantCulture);
        }

        private static string GetDaySuffix(int day)
        {
            if (day >= 11 && day <= 13)
            {
                return "th";
            }
            return (day % 10) switch
            {
                1 => "st",
                2 => "nd",
                3 => "rd",
                _ => "th"
            };
        }
    }
}
