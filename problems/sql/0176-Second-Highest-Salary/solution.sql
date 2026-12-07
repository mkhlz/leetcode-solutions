-- lists: top-sql-50
-- meta: difficulty=medium, ac=49.1%, tags=database
SELECT MAX(salary) AS SecondHighestSalary
FROM Employee
WHERE salary < (SELECT MAX(salary) FROM Employee);
