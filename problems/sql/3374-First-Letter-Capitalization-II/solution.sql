-- meta: difficulty=hard, ac=30.4%, tags=database
-- recursive split on spaces and hyphens to title-case each token
WITH RECURSIVE chars AS (
    SELECT content_id, content_text, 1 AS pos,
           UPPER(SUBSTRING(content_text, 1, 1)) AS ch
    FROM user_content
    UNION ALL
    SELECT content_id, content_text, pos + 1,
           CASE
               WHEN SUBSTRING(content_text, pos, 1) IN (' ', '-')
               THEN UPPER(SUBSTRING(content_text, pos + 1, 1))
               ELSE LOWER(SUBSTRING(content_text, pos + 1, 1))
           END
    FROM chars
    WHERE pos < CHAR_LENGTH(content_text)
)
SELECT
    content_id,
    content_text AS original_text,
    GROUP_CONCAT(ch ORDER BY pos SEPARATOR '') AS converted_text
FROM chars
GROUP BY content_id, content_text;
