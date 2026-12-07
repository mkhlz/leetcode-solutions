-- lists: top-sql-50
-- meta: difficulty=easy, ac=75.3%, tags=database
SELECT *
FROM Cinema
WHERE id % 2 = 1 AND description != 'boring'
ORDER BY rating DESC;
