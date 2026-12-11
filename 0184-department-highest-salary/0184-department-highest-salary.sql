# Write your MySQL query statement below
select 
    e.name as Employee ,
    d.name as Department,
    e.salary as Salary 
from Employee as  e 
inner join Department as d on e.departmentId=d.id 
inner join(select departmentId,max(salary) as max_salary from Employee group by departmentId) m on e.departmentId=m.departmentId and e.salary=m.max_salary;