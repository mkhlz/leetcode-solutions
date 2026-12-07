-- meta: difficulty=easy, ac=74.2%, tags=database
SELECT e.name AS Employee
FROM Employee e
JOIN Employee m ON e.managerId = m.id
WHERE e.salary > m.salary;
