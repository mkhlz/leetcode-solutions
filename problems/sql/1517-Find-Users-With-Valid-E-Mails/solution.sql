-- lists: top-sql-50
-- meta: difficulty=easy, ac=35.2%, tags=database
SELECT user_id, name, mail
FROM Users
WHERE mail REGEXP '^[a-zA-Z][a-zA-Z0-9_.-]*@leetcode\.com$';
