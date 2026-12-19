create database mazzerrf;
use mazzerrf;
create table productrrf(
product_id int primary key,
product_name varchar(15) not null,
category varchar(15) not null,
price int not null,
quantity int not null,
supplier varchar(15) not null,
rating decimal(2,1) not null);

insert into productrrf values
(001,'keyboard','electronis',1500,2,'amazon',4.5),
(002,'monitor','electronis',23000,3,'hp',4.8),
(003,'mouse','electronis',500,5,'logitec',3.9),
(004,'ram','electronis',6500,7,'crucial',4.8),
(005,'ssd','electronics',5000,8,'sony',4.9),
(006,'drafter','stationary',450,3,'camel',4.2),
(007,'calculator','stationary',300,5,'camel',4.0),
(008,'geometery','stationary',250,6,'classmate',3.4),
(009,'marker','stationary',100,3,'bolt',1.3),
(010,'board','stationary',340,8,'bolt',3.2),
(011,'table','furniture',15000,7,'nazimltd',5.0),
(012,'chair','furnitur',3000,6,'nazimltd',5.0),
(013,'stand','furniture', 1200,2,'sharikltd',5.0),
(014,'desk','furniture',4000,7,'sharikltd',5.0),
(015,'stool','furniture',600,9,'junaidltd',1.0);

select * from productrrf;
select * from productrrf where price>1000;
select * from productrrf where price between 500 and 2500; 
select * from productrrf where category = 'electronics';


