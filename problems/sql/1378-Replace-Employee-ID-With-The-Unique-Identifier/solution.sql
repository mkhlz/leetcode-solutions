-- lists: top-sql-50
-- meta: difficulty=easy, ac=84.0%, tags=database
SELECT eu.unique_id, e.name
FROM Employees e
LEFT JOIN EmployeeUNI eu ON e.id = eu.id;
