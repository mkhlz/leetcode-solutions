-- meta: difficulty=easy, ac=44.9%, tags=database
SELECT user_id, email
FROM Users
WHERE email REGEXP '^[A-Za-z0-9_]+@[A-Za-z]+\.com$'
ORDER BY user_id;
