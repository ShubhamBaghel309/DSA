SELECT 
    dr.Vehicle_ID,
    COUNT(*) as Total_Responses,
    SUM(CASE 
        WHEN TIMESTAMPDIFF(MINUTE, rt.Dispatch_Assigned_Time, rt.Arrival_Time) < 10 
        THEN 1 
        ELSE 0 
    END) as Fast_Responses,
    ROUND(
        (SUM(CASE 
            WHEN TIMESTAMPDIFF(MINUTE, rt.Dispatch_Assigned_Time, rt.Arrival_Time) < 10 
            THEN 1 
            ELSE 0 
        END) * 100.0) / COUNT(*)
    ) as Fast_Response_Percentage
FROM Dispatch_Records dr
JOIN Response_Time rt ON dr.Dispatch_ID = rt.Dispatch_ID
GROUP BY dr.Vehicle_ID
HAVING Fast_Response_Percentage >= 70
ORDER BY dr.Vehicle_ID;