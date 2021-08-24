FROM	php:8.0.9-apache-bullseye

COPY	src/ /var/www/html/

RUN	\
	chmod -R a-w /var/www/  &&\
	chmod a+x /var/www/html/  &&\
	chmod a+r /var/www/html/*.php  &&\
	:
