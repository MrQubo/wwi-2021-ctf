FROM nginx:1.21.1-alpine

COPY ./ssl/ /etc/ssl/
COPY ./nginx.conf /etc/nginx/

RUN \
	chmod 0400 /etc/ssl/* &&\
	chmod 0400 /etc/nginx/* &&\
	:
