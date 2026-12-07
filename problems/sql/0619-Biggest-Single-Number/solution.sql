-- lists: top-sql-50
-- meta: difficulty=easy, ac=72.7%, tags=database
SELECT MAX(num) AS num
FROM (
    SELECT num
    FROM MyNumbers
    GROUP BY num
    HAVING COUNT(*) = 1
) t;
