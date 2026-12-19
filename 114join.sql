create database mazze1;
use mazze1;

create table t1( c1 int primary key, c2 int not null);
create table t2( c1 int primary key, c2 int not null);

insert into t1 values
(1,99),(2,98),(3,97),(4,96);

insert into t2 values
(1,88),(2,87),(3,86),(5,85);

select * from t1;
select * from t2;

select * from t1 inner join t2 on t1.c1 = t2.c1;

select * from t1 left join t2 on t1.c1 = t2.c1;
select * from t1 right join t2 on t1.c1 = t2.c1;
select * from t1 full join t2 on t1.c1 = t2.c1;
select * from t1 cross join t2;
select * from t1 natural join t2;

select c1,c2 from t1 union select c1,c2 from t2; 


