/* Write your PL/SQL query statement below */

select score, Dense_Rank() Over(order by score desc) as rank
from scores;