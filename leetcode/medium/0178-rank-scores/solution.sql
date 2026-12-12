# Write your MySQL query statement beSE
SELECT score, DENSE_RANK() OVER (
    ORDER BY score DESC
) AS 'rank'
FROM Scores Order by score desc;