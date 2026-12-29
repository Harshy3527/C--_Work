CREATE DATABASE UNIVERSITYDB;
USE UNIVERSITYDB;

CREATE TABLE classroom 
	(building varchar(15), 
    room_number varchar(7), 
    capacity numeric(4,0), 
    primary key(building, room_number)); 
    
create table department
	(dept_name varchar(20), 
    building varchar(15), 
    budget numeric(12,2) check(budget>0), 
    primary key (dept_name)); 
    
create table course 
	(course_id varchar(7), 
    title varchar(50), 
    dept_name varchar(20), 
    credits numeric(2,0) check(credits>0), 
    primary key(course_id), 
    foreign key(dept_name) references department(dept_name) on delete set null); 
    
create table section 
	(course_id varchar(8), 
    sec_id varchar(8), 
    semester varchar(6) check(semester in ('Fall', 'Winter', 'Spring', 'Summer')), 
    year numeric(4,0) check(year>1701 and year<2100), 
    building varchar(15), 
    room_number varchar(7), 
    time_slot_id varchar(4), 
    primary key (course_id, sec_id, semester, year), 
    foreign key(course_id) references course(course_id) on delete cascade, 
    foreign key(building, room_number) references classroom(building, room_number) on delete set null); 
    
create table instructor
	(ID varchar(5), 
    name varchar(20) not null, 
    dept_name varchar(20), 
    salary numeric(8,2) check(salary>29000), 
    primary key(ID), 
    foreign key(dept_name) references department(dept_name) on delete set null); 

create table teaches
	(ID varchar (5),
	course_id varchar (8),
	sec_id varchar(8), 
    semester varchar(6), 
    year numeric(4,0), 
	primary key (ID, course_id, sec_id, semester, year),
	foreign key (course_id, sec_id, semester, year) references section(course_id, sec_id, semester, year) on delete cascade,
	foreign key (ID) references instructor(ID) on delete cascade);
    