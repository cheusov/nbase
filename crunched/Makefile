.if !defined(CRUNCHED_TOOLS) || empty(CRUNCHED_TOOLS)
.error "CRUNCHED_TOOLS should not be unset or empty"
.endif

PROG     =	crunched

.for t in ${CRUNCHED_TOOLS}
crunched_tools  +=	${t:${normprogname}}
LDADD0          +=	${OBJDIR_${t}}/crunched_o.o
.endfor

.info "crunched_tools=${crunched_tools}"
.info "LDADD0=${LDADD0}"

crunched.conf:
	echo srcdirs ${SRCTOP} > $@
	echo progs ${crunched_tools} >> $@

crunched.c: crunched.conf
	set | grep 'OBJDIR.*crunch'; \
	${OBJDIR_crunch_crunchgen}/crunchgen -m do-not-use.mk crunched.conf

CLEANFILES +=	crunched.c crunched.conf do-not-use.mk

.include <mkc.mk>
