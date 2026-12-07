-- lists: top-sql-50
-- meta: difficulty=easy, ac=89.4%, tags=database
SELECT teacher_id, COUNT(DISTINCT subject_id) AS cnt
FROM Teacher
GROUP BY teacher_id;
