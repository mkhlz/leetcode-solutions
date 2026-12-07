-- lists: top-sql-50
-- meta: difficulty=easy, ac=49.3%, tags=database
SELECT employee_id
FROM Employees
WHERE salary < 30000
  AND manager_id IS NOT NULL
  AND manager_id NOT IN (SELECT employee_id FROM Employees)
ORDER BY employee_id;
