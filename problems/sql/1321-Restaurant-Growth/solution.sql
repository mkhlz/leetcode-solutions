-- lists: top-sql-50
-- meta: difficulty=medium, ac=60.6%, tags=database
SELECT
    visited_on,
    amount,
    ROUND(amount / 7, 2) AS average_amount
FROM (
    SELECT
        visited_on,
        SUM(day_sum) OVER (ORDER BY visited_on ROWS BETWEEN 6 PRECEDING AND CURRENT ROW) AS amount,
        ROW_NUMBER() OVER (ORDER BY visited_on) AS rn
    FROM (
        SELECT visited_on, SUM(amount) AS day_sum
        FROM Customer
        GROUP BY visited_on
    ) d
) t
WHERE rn >= 7;
