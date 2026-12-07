-- lists: top-sql-50
-- meta: difficulty=easy, ac=78.4%, tags=database
SELECT e.name, b.bonus
FROM Employee e
LEFT JOIN Bonus b ON e.empId = b.empId
WHERE b.bonus < 1000 OR b.bonus IS NULL;
