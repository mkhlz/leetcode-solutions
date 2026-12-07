-- lists: top-sql-50
-- meta: difficulty=easy, ac=65.6%, tags=database
SELECT class
FROM Courses
GROUP BY class
HAVING COUNT(student) >= 5;
