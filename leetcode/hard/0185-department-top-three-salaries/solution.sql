# Write your MySQL query statement below
select 
d.name as Department,
e.name as Employee,
e.salary as Salary

FROM (
    SELECT 
    name,salary, departmentId, DENSE_RANK() OVER (
        PARTITION BY departmentId
        Order by salary desc

    )AS salary_rank
    FROM employee
) e JOIN Department d on e.departmentId = d.id where e.salary_rank <= 3;