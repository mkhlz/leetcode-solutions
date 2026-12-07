-- lists: top-sql-50
-- meta: difficulty=easy, ac=77.0%, tags=database
SELECT DISTINCT author_id AS id
FROM Views
WHERE author_id = viewer_id
ORDER BY id;
