-- lists: top-sql-50
-- meta: difficulty=easy, ac=61.0%, tags=database
SELECT
    user_id,
    CONCAT(UPPER(LEFT(name, 1)), LOWER(SUBSTRING(name, 2))) AS name
FROM Users
ORDER BY user_id;
