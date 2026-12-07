-- meta: difficulty=easy, ac=85.2%, tags=database
UPDATE Salary
SET sex = CASE WHEN sex = 'm' THEN 'f' ELSE 'm' END;
