-- lists: top-sql-50
-- meta: difficulty=easy, ac=67.3%, tags=database
DELETE p1
FROM Person p1
JOIN Person p2 ON p1.email = p2.email AND p1.id > p2.id;
