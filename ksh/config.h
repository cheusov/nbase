/*	$NetBSD: config.h,v 1.53 2017/06/30 04:22:22 kamil Exp $	*/

/* config.h.  Generated automatically by configure.  */
/* config.h.in.  Generated automatically from configure.in by autoheader.  */
/*
 * This file, acconfig.h, which is a part of pdksh (the public domain ksh),
 * is placed in the public domain.  It comes with no licence, warranty
 * or guarantee of any kind (i.e., at your own risk).
 */

#ifndef CONFIG_H
#define CONFIG_H

/* Define if on MINIX.  */
/* #undef _MINIX */

/* Define if the system does not provide POSIX.1 features except
   with this defined.  */
/* #undef _POSIX_1_SOURCE */

/* Define if you need to in order for stat and other things to work.  */
/* #undef _POSIX_SOURCE */

/* Define as the return type of signal handlers (int or void).  */
#define RETSIGTYPE void

/* Define if `sys_siglist' is declared by <signal.h>.  */
#if HAVE_VAR_SYS_SIGLIST_SIGNAL_H
#define SYS_SIGLIST_DECLARED 1
#endif

/* Define as the return value of signal handlers (0 or ).  */
#define RETSIGVAL 

/* Define if you have bsd versions of the setpgrp() and getpgrp() routines */
/* #undef BSD_PGRP */

/* Define if you have POSIX versions of the setpgid() and getpgrp() routines */
#if HAVE_FUNC2_SETPGID_UNISTD_H && HAVE_FUNC1_GETPGID_UNISTD_H
#define POSIX_PGRP 1
#endif

/* Define if you have sysV versions of the setpgrp() and getpgrp() routines */
/* #undef SYSV_PGRP */

/* Define if you don't have setpgrp(), setpgid() or getpgrp() routines */
/* #undef NO_PGRP */

/* Define if C compiler groks __attribute__((...)) (const, noreturn, format) */
#define HAVE_GCC_FUNC_ATTR 1

/* Define if sys_errlist[] and sys_nerr are in the C library */
#if defined(__GLIBC__) || defined(__NetBSD__)
#define HAVE_SYS_ERRLIST 1
#endif

/* Define if sys_errlist[] and sys_nerr are defined in <errno.h> */
//#if HAVE_VAR_SYS_ERRLIST_ERRNO_H || HAVE_VAR_SYS_ERRLIST_STDIO_H
//#define SYS_ERRLIST_DECLARED
//#endif

/* Define if sys_siglist[] is in the C library */
//#define HAVE_SYS_SIGLIST 1

/* Define if you have a sane <termios.h> header file */
#if HAVE_HEADER_TERMIOS_H
#define HAVE_TERMIOS_H 1
#endif

/* Define if you have a sane <termio.h> header file */
#if HAVE_HEADER_TERMIO_H
#define HAVE_TERMIO_H 1
#endif

/* Define if opendir() will open non-directory files */
/* #undef OPENDIR_DOES_NONDIR */

/* Define if the pgrp of setpgrp() can't be the pid of a zombie process */
/* #undef NEED_PGRP_SYNC */

/* Default PATH */
#ifdef RESCUEDIR
#define DEFAULT_PATH RESCUEDIR ":/bin:/usr/bin:/sbin:/usr/sbin"
#else
#define DEFAULT_PATH "/bin:/usr/bin:/sbin:/usr/sbin"
#endif

/* Include ksh features? */
#define KSH 1

/* Include emacs editing? */
#define EMACS 1

/* Include vi editing? */
#define VI 1

/* Include job control? */
#define JOBS 1

/* Include brace-expansion? */
#define BRACE_EXPAND 1

/* Include any history? */
#define HISTORY 1

/* Include complex history? */
/* #undef COMPLEX_HISTORY */

/* Strict POSIX behaviour? */
#define POSIXLY_CORRECT 1

/* Specify default $ENV? */
#define DEFAULT_ENV	"$HOME/.kshrc"

/* Include shl(1) support? */
/* #undef SWTCH */

/* Include game-of-life? */
/* #undef SILLY */

/* Define if you have the _setjmp function.  */
#if HAVE_FUNC1__SETJMP_SETJMP_H
#define HAVE__SETJMP 1
#endif

/* Define if you have the confstr function.  */
#if HAVE_FUNC3_CONFSTR_UNISTD_H
#define HAVE_CONFSTR 1
#endif

/* Define if you have the flock function.  */
#if HAVE_FUNC2_FLOCK_SYS_FILE_H
#define HAVE_FLOCK 1
#endif

/* Define if you have the getcwd function.  */
#if HAVE_FUNC2_GETCWD_UNISTD_H
#define HAVE_GETCWD 1
#endif

/* Define if you have the getgroups function.  */
#if HAVE_FUNC2_GETGROUPS_UNISTD_H
#define HAVE_GETGROUPS
#endif

/* Define if you have the getpagesize function.  */
#if HAVE_FUNC0_GETPAGESIZE_UNISTD_H
#define HAVE_GETPAGESIZE 1
#endif

/* Define if you have the getrusage function.  */
#if HAVE_FUNC2_GETRUSAGE_SYS_RESOURCE_H
#define HAVE_GETRUSAGE 1
#endif

/* Define if you have the getwd function.  */
#if HAVE_FUNC1_GETWD_UNISTD_H
#define HAVE_GETWD 1
#endif

/* Define if you have the killpg function.  */
#if HAVE_FUNC2_KILLPG_SIGNAL_H
#define HAVE_KILLPG 1
#endif

/* Define if you have the nice function.  */
#if HAVE_FUNC1_NICE_UNISTD_H
#define HAVE_NICE 1
#endif

/* Define if you have the setrlimit function.  */
#if HAVE_FUNC2_SETRLIMIT_SYS_RESOURCE_H
#define HAVE_SETRLIMIT 1
#endif

/* Define if you have the sigsetjmp function.  */
#if HAVE_FUNC2_SIGSETJMP_SETJMP_H
#define HAVE_SIGSETJMP 1
#endif

/* Define if you have the strerror function.  */
#if HAVE_FUNC1_STRERROR_STRING_H
#define HAVE_STRERROR 1
#endif

/* Define if you have the sysconf function.  */
#if HAVE_FUNC1_SYSCONF_UNISTD_H
#define HAVE_SYSCONF 1
#endif

/* Define if you have the tcsetpgrp function.  */
#if HAVE_FUNC2_TCSETPGRP_UNISTD_H
#define HAVE_TCSETPGRP 1
#endif

/* Define if you have the ulimit function.  */
#if HAVE_FUNC2_ULIMIT_ULIMIT_H
#define HAVE_ULIMIT 1
#endif

/* Define if you have the valloc function.  */
#if HAVE_FUNC1_VALLOC_STDLIB_H
#define HAVE_VALLOC 1
#endif

/* Define if you have the <dirent.h> header file.  */
#if HAVE_HEADER_DIRENT_H
#define HAVE_DIRENT_H 1
#endif

/* Define if you have the <ndir.h> header file.  */
#if HAVE_HEADER_NDIR_H
#define HAVE_NDIR_H 1
#endif

/* Define if you have the <paths.h> header file.  */
#if HAVE_HEADER_PATHS_H
#define HAVE_PATHS_H 1
#endif

/* Define if you have the <sys/dir.h> header file.  */
#if HAVE_HEADER_SYS_DIR_H
#define HAVE_SYS_DIR_H
#endif

/* Define if you have the <sys/ndir.h> header file.  */
#if HAVE_HEADER_SYS_NDIR_H
#define HAVE_SYS_NDIR_H 1
#endif

/* Define if you have the <sys/param.h> header file.  */
#if HAVE_HEADER_SYS_PARAM_H
#define HAVE_SYS_PARAM_H 1
#endif

/* Define if you have the <sys/resource.h> header file.  */
#if HAVE_HEADER_SYS_RESOURCE_H
#define HAVE_SYS_RESOURCE_H 1
#endif

/* Define if you have the <ulimit.h> header file.  */
#if HAVE_HEADER_ULIMIT_H
#define HAVE_ULIMIT_H
#endif

/* Define if you have the <values.h> header file.  */
#if HAVE_HEADER_VALUES_H
#define HAVE_VALUES_H 1
#endif

/* Need to use a separate file to keep the configure script from commenting
 * out the undefs....
 */
#include "conf-end.h"

#endif /* CONFIG_H */
