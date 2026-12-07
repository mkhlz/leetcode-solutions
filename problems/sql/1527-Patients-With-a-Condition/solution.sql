-- lists: top-sql-50
-- meta: difficulty=easy, ac=39.7%, tags=database
SELECT patient_id, patient_name, conditions
FROM Patients
WHERE conditions LIKE 'DIAB1%' OR conditions LIKE '% DIAB1%';
