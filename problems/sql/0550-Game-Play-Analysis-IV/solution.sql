-- lists: top-sql-50
-- meta: difficulty=medium, ac=43.2%, tags=database
SELECT
    ROUND(
        COUNT(a.player_id) * 1.0 / COUNT(fl.player_id),
        2
    ) AS fraction
FROM (
    SELECT player_id, MIN(event_date) AS first_login
    FROM Activity
    GROUP BY player_id
) fl
LEFT JOIN Activity a
    ON fl.player_id = a.player_id
    AND a.event_date = DATE_ADD(fl.first_login, INTERVAL 1 DAY);
