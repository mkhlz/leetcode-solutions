-- lists: top-sql-50
-- meta: difficulty=easy, ac=69.1%, tags=database
SELECT name, population, area
FROM World
WHERE area >= 3000000 OR population >= 25000000;
