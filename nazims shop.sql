Create database gg;
use gg;
create table orders(
order_id int primary key,
customer_name varchar(50),
product varchar(50),
quantity int,
price int,
order_date date 
);
insert into orders values
(1,'sharik','usb cable', 2, 150, '2026-07-23'),
(2,'Nazim','adapter',5,400,'2026-05-25'),
(3,'Adnan','Keyboard',1,1400,'2026-01-01'),
(4,'Basit', 'Moniter', 1, 4000, '2026-03-07'),
(5,'Afnan', 'Mouse', 2 , 500, '2026-02-14'),
(6,'Hamas', 'cpu', 1,23000, '2026-07-15'),
(7,'Javed', 'gpu',1,43000,'2026-08-03');

select * from orders;

select order_id,customer_name , quantity from orders
group by order_id
order by quantity desc;

update orders
set customer_name = 'wahid'
where order_id = 7;
