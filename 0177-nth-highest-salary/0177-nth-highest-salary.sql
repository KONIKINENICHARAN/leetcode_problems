CREATE FUNCTION getNthHighestSalary(N IN NUMBER) RETURN NUMBER IS
result NUMBER;
BEGIN
    /* Write your PL/SQL query statement below */
    select salary into result 
    from(
        select salary,Dense_Rank() over(order by salary desc) as rnk
        from Employee
    )
    where rnk=N
    and rownum=1;
    return result;
Exception
    when NO_DATA_FOUND then
    return NULL;
END;