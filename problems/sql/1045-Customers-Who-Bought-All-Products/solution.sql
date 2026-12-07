-- lists: top-sql-50
-- meta: difficulty=medium, ac=65.0%, tags=database
SELECT customer_id
FROM Customer
GROUP BY customer_id
HAVING COUNT(DISTINCT product_key) = (SELECT COUNT(*) FROM Product);
