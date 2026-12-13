-- 1. Add 15 days to the current date
SELECT SYSDATE + 15 FROM DUAL;

-- 2. Add and subtract 5 months from the current month
SELECT ADD_MONTHS(SYSDATE, 5) AS "Add 5 Months",
       ADD_MONTHS(SYSDATE, -5) AS "Subtract 5 Months"
FROM DUAL;

-- 3. ASCII equivalent of character 'M'
SELECT ASCII('M') FROM DUAL;

-- 4. Character equivalent of ASCII 67, 65 and 84
SELECT CHR(67), CHR(65), CHR(84) FROM DUAL;

-- 5. Last day of the month
SELECT LAST_DAY(SYSDATE) FROM DUAL;

-- 6. Date difference between current date and 20/05/2015
SELECT SYSDATE - TO_DATE('20/05/2015','DD/MM/YYYY') FROM DUAL;

-- 7. Number of months between current date and 03/03/2016
SELECT MONTHS_BETWEEN(SYSDATE, TO_DATE('03/03/2016','DD/MM/YYYY')) FROM DUAL;

-- 8. Find the second occurrence of 'or' from third position in the string 'corporate floor'
SELECT INSTR('corporate floor', 'or', 3, 2) FROM DUAL;

-- 9. Convert string 'marwadi university' so that first character of each word is capital
SELECT INITCAP('marwadi university') FROM DUAL;

-- 10. User name and user id of currently logged on user
SELECT USER, UID FROM DUAL;