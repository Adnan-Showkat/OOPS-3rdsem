create database mazze0;
use mazze0;
create table product0(
product_id int primary key,
product_name varchar(15) not null,
category varchar(15) not null,
price int not null,
quantity int not null,
supplier varchar(15) not null,
rating decimal(2,1) not null);

insert into product0 values
(001,'keyboard','electronics',1500,2,'amazon',4.5),
(002,'monitor','electronics',23000,3,'hp',4.8),
(003,'mouse','electronics',500,5,'logitec',3.9),
(004,'ram','electronics',6500,7,'crucial',4.8),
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

select * from product0;
select * from product0 where price>1000;
select * from product0 where price between 500 and 2500; 
select * from product0 where category =  'electronics' or category = 'furniture';
select * from product0 where rating >= 4.0;
select * from product0 where product_name like '%c%';
select * from product0 order by price desc;
select * from product0 order by price desc limit 5;
select count(*) as total_products from product0;
select sum(quantity) as total_quantity from product0; 
select sum(price)/count(quantity) as average from product0;
select product_name from product0 order by price desc limit 1;
select product_name from product0 order by price asc limit 1;
select (category),count(product_id)  as catcount from product0 group by category;

update product0 set category ='furniture' where product_id = 012 ;

select (category),avg(price)  as average from product0 group by category;

select * from product0 where price >(select avg(price) from product0);
select * from product0 where price = (select max(price) from product0);



update product0 
set price = price + (0.05 * price)
where product_id in (select product_id from (select product_id from product0 where category = 'electronics')as t);
select * from product0;

update product0
set quantity = (quantity-1)
where product_id in (select product_id from(select product_id from product0 where product_name = 'calculator')as i);

delete from product0 
where product_id in (select product_id from(select product_id from product0 where quantity = 0)as i);




alter table product0
add discount decimal(2,1) not null;

update product0 set discount = 9.0 where product_id = 09 ;













