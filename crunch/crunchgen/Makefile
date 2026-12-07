PROG        =	crunchgen
MAN         =	crunchgen.1
SRCS        =	crunchgen.c crunched_skel.c
CLEANFILES +=	crunched_skel.c

HOST_SH    ?=	/bin/sh

crunched_skel.c: mkskel.sh crunched_main.c
	${HOST_SH} ${.ALLSRC} >${.TARGET}

MKC_FEATURES +=	efun

CFLAGS.check +=	-Wno-error=unused-result

.include <mkc.prog.mk>

#.ifndef HOSTPROG

#LDADD+=-lutil
#DPADD+=${LIBUTIL}

# Native tool -- key only off TOOLCHAIN_MISSING
#.if ${TOOLCHAIN_MISSING} == "no"
#CPPFLAGS+=	-DNEW_TOOLCHAIN
#.endif

COPTS.crunchgen.c+=	${GCC_NO_FORMAT_TRUNCATION}

# Host tool -- We can also pay attention to EXTERNAL_TOOLCHAIN.
#.if ${TOOLCHAIN_MISSING} == "no" || defined(EXTERNAL_TOOLCHAIN)
#CPPFLAGS+=	-DNEW_TOOLCHAIN
#.endif

#.endif	# ! HOSTPROG
