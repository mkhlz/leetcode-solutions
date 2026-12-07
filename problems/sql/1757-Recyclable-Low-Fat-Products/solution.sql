-- lists: top-sql-50
-- meta: difficulty=easy, ac=88.6%, tags=database
SELECT product_id
FROM Products
WHERE low_fats = 'Y' AND recyclable = 'Y';
