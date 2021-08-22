FROM	gcc:11.2.0 AS builder

WORKDIR	/app/

COPY	Makefile greetings.c \
	./

RUN \
	make greetings  &&\
	mv greetings /  &&\
	rm -rf /app/  &&\
	:


FROM	scratch AS public

COPY --from=builder greetings /


FROM	ctf_nsjail AS runner

COPY	--from=builder greetings /app/
COPY	nsjail.sh /opt/
COPY	greetings/*.txt /app/

RUN \
	addgroup --gid 1000 app  &&\
	useradd --no-create-home --uid 1000 --gid app --shell /bin/false app  &&\
	chmod 0444 /app/*.txt  &&\
	chmod 0500 /opt/nsjail.sh  &&\
	chmod 0555 /app/greetings  &&\
	:

CMD	["/opt/nsjail.sh", "/app/greetings"]
