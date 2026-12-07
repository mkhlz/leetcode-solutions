-- lists: top-sql-50
-- meta: difficulty=easy, ac=86.4%, tags=database
SELECT p.product_name, s.year, s.price
FROM Sales s
JOIN Product p ON s.product_id = p.product_id;
