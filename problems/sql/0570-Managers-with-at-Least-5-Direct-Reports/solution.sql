-- lists: top-sql-50
-- meta: difficulty=medium, ac=49.9%, tags=database
SELECT m.name
FROM Employee m
JOIN Employee e ON m.id = e.managerId
GROUP BY m.id, m.name
HAVING COUNT(*) >= 5;
