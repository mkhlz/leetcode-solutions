-- meta: difficulty=medium, ac=69.4%, tags=database
SELECT
    score,
    DENSE_RANK() OVER (ORDER BY score DESC) AS 'rank'
FROM Scores;
