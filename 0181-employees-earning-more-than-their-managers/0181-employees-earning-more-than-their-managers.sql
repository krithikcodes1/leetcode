# Write your MySQL query statement below
select e.name AS employee
FROM Employee e
join employee m on e.managerID = m.id
where e.salary > m.salary;