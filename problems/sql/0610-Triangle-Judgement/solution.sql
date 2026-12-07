-- lists: top-sql-50
-- meta: difficulty=easy, ac=75.6%, tags=database
SELECT x, y, z,
       IF(x + y > z AND x + z > y AND y + z > x, 'Yes', 'No') AS triangle
FROM Triangle;
