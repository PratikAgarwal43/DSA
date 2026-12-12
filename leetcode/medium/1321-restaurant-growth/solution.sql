# Write your MySQL query statement below
SELECT VISITED_ON , AMOUNT, ROUND(AMOUNT/7,2) AS average_amount
FROM ( SELECT 
visited_on,
sum(amount) over(
    order by visited_on range between interval 6 day preceding and current row

) as amount
from (
    SELECT
            visited_on,
            SUM(amount) AS amount
        FROM Customer
        GROUP BY visited_on
    ) AS daily
) AS rolling
WHERE visited_on >= (
    SELECT DATE_ADD(MIN(visited_on), INTERVAL 6 DAY)
    FROM Customer
)
ORDER BY visited_on;

