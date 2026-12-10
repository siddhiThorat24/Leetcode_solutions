# Write your MySQL query statement below
WITH FirstOrders AS (
    SELECT
        customer_id,
        MIN(order_date) AS first_date
    FROM Delivery
    GROUP BY customer_id
)

SELECT
    ROUND(
        SUM(d.order_date = d.customer_pref_delivery_date)
        * 100.0 / COUNT(*),
        2
    ) AS immediate_percentage
FROM Delivery d
JOIN FirstOrders f
    ON d.customer_id = f.customer_id
   AND d.order_date = f.first_date;