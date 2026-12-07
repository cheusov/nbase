TARGETS +=	crunched_o

.for p in ${CRUNCHED_TOOLS}
crunched_o-${p}: all-${p}
all-crunched: crunched_o-${p}
.endfor

all-crunched: all-crunchgen
