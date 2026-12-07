-- lists: top-sql-50
-- meta: difficulty=medium, ac=47.1%, tags=database
SELECT product_id, year AS first_year, quantity, price
FROM Sales
WHERE (product_id, year) IN (
    SELECT product_id, MIN(year)
    FROM Sales
    GROUP BY product_id
);
