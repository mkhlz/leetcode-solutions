-- lists: top-sql-50
-- meta: difficulty=easy, ac=76.1%, tags=database
-- union single-department employees with flagged primary rows
SELECT employee_id, department_id
FROM Employee
WHERE primary_flag = 'Y'
UNION
SELECT employee_id, department_id
FROM Employee
GROUP BY employee_id
HAVING COUNT(*) = 1;
