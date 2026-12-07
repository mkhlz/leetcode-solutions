-- meta: difficulty=easy, ac=74.7%, tags=database
SELECT email AS Email
FROM Person
GROUP BY email
HAVING COUNT(*) > 1;
