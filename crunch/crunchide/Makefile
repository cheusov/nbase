PROG =	crunchide
MAN  =	crunchide.1
SRCS =	crunchide.c

.for ofmt in ${OBJECT_FMTS}
CPPFLAGS+=	-DNLIST_${ofmt:tu}
SRCS+=		exec_${ofmt}.c
.endfor

.include <mkc.prog.mk>
