-- meta: difficulty=easy, ac=80.2%, tags=database
SELECT p.firstName, p.lastName, a.city, a.state
FROM Person p
LEFT JOIN Address a ON p.personId = a.personId;
