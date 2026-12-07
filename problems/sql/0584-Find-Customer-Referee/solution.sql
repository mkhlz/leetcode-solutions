-- lists: top-sql-50
-- meta: difficulty=easy, ac=73.8%, tags=database
SELECT name
FROM Customer
WHERE referee_id != 2 OR referee_id IS NULL;
