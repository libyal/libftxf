AM_CPPFLAGS = \
	-I../include -I$(top_srcdir)/include \
	-I../common -I$(top_srcdir)/common \
	@LIBCERROR_CPPFLAGS@ \
	@LIBCNOTIFY_CPPFLAGS@ \
	@LIBUNA_CPPFLAGS@ \
	@LIBFDATETIME_CPPFLAGS@ \
	@LIBFGUID_CPPFLAGS@ \
	@LIBFUSN_CPPFLAGS@ \
	@LIBFTXF_DLL_IMPORT@

BUILT_SOURCES = package.m4

check_AUTOTESTS = \
	test_library \
	test_manpages

check_PROGRAMS = \
	ftxf_test_debug \
	ftxf_test_error \
	ftxf_test_record \
	ftxf_test_support

ftxf_test_debug_SOURCES = \
	ftxf_test_debug.c \
	ftxf_test_libcerror.h \
	ftxf_test_libftxf.h \
	ftxf_test_macros.h \
	ftxf_test_memory.c ftxf_test_memory.h \
	ftxf_test_unused.h

ftxf_test_debug_LDADD = \
	../libftxf/libftxf.la \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCERROR_LIBADD@

ftxf_test_error_SOURCES = \
	ftxf_test_error.c \
	ftxf_test_libftxf.h \
	ftxf_test_macros.h \
	ftxf_test_unused.h

ftxf_test_error_LDADD = \
	../libftxf/libftxf.la

ftxf_test_record_SOURCES = \
	ftxf_test_libcerror.h \
	ftxf_test_libftxf.h \
	ftxf_test_macros.h \
	ftxf_test_memory.c ftxf_test_memory.h \
	ftxf_test_record.c \
	ftxf_test_unused.h

ftxf_test_record_LDADD = \
	../libftxf/libftxf.la \
	@LIBCERROR_LIBADD@

ftxf_test_support_SOURCES = \
	ftxf_test_libftxf.h \
	ftxf_test_macros.h \
	ftxf_test_support.c \
	ftxf_test_unused.h

ftxf_test_support_LDADD = \
	../libftxf/libftxf.la

AUTOM4TE = autom4te
AUTOTEST = $(AUTOM4TE) --language=autotest

SUFFIXES = .at

.at:
	$(AM_V_GEN)rm -f $@ $@.tmp; \
	$(AUTOTEST) -I '$(srcdir)' -o $@.tmp $< && \
	mv $@.tmp $@

atconfig: $(top_builddir)/config.status
	cd $(top_builddir) && $(SHELL) ./config.status tests/$@

check-build: $(check_PROGRAMS)

check-local: $(check_AUTOTESTS)
	@fail=0; \
	for test_suite in $(check_AUTOTESTS); do \
		$(AM_TESTS_ENVIRONMENT) $(SHELL) "./$$test_suite" $(TESTSUITEFLAGS) || fail=1; \
		echo ""; \
	done; \
	exit $$fail

clean-local:
	for test_suite in $(check_AUTOTESTS); do \
		test ! -f "$$test_suite" || $(SHELL) "./$$test_suite" --clean; \
	done

package.m4: $(top_srcdir)/configure.ac
	$(AM_V_GEN):; \
	{ \
	  echo 'm4_define([AT_PACKAGE_NAME], [$(PACKAGE_NAME)])' ; \
	  echo 'm4_define([AT_PACKAGE_TARNAME], [$(PACKAGE_TARNAME)])' ; \
	  echo 'm4_define([AT_PACKAGE_VERSION], [$(PACKAGE_VERSION)])' ; \
	  echo 'm4_define([AT_PACKAGE_STRING], [$(PACKAGE_STRING)])' ; \
	  echo 'm4_define([AT_PACKAGE_BUGREPORT], [$(PACKAGE_BUGREPORT)])' ; \
	} > $@

test_library: \
	package.m4 \
	test_library.at \
	test_macros.at

test_manpages: \
	package.m4 \
	test_manpages.at

EXTRA_DIST = \
	package.m4 \
	test_library.at \
	test_macros.at \
	test_manpages.at

CLEANFILES = \
	$(check_AUTOTESTS) \
	*.exe \
	*.tmp

DISTCLEANFILES = \
	*.log \
	atconfig \
	Makefile \
	Makefile.in

