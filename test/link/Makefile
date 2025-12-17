# Copyright (C) 2025 Red Hat, Inc. All rights reserved.
#
# This file is part of LVM2.
#
# This copyrighted material is made available to anyone wishing to use,
# modify, copy, or redistribute it subject to the terms and conditions
# of the GNU General Public License v.2.
#
# You should have received a copy of the GNU General Public License
# along with this program; if not, write to the Free Software Foundation,
# Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA
#
# NOTE: this Makefile only works as 'include' for toplevel Makefile
#       which defined all top_* variables
#
# Link tests - standalone executables to test library linking
# These tests verify that programs can compile and link against
# libdevmapper-base, libdevmapper-core, libdevmapper-stats, and
# the libdevmapper wrapper library.

LINK_TEST_SOURCES = \
	test/link/link_base_t.c \
	test/link/link_core_t.c \
	test/link/link_stats_t.c \
	test/link/link_wrapper_t.c

LINK_TEST_TARGETS = \
	test/link/link_base_test \
	test/link/link_core_test \
	test/link/link_stats_test \
	test/link/link_wrapper_test

LINK_TEST_OBJECTS = $(LINK_TEST_SOURCES:%.c=%.o)
LINK_TEST_DEPENDS = $(LINK_TEST_SOURCES:%.c=%.d)

CLEAN_TARGETS += $(LINK_TEST_OBJECTS) $(LINK_TEST_DEPENDS) \
	$(LINK_TEST_SOURCES:%.c=%.gcda) \
	$(LINK_TEST_SOURCES:%.c=%.gcno) \
	$(LINK_TEST_TARGETS)

# Link test executables
# Add include paths for compilation
# Headers use non-prefixed includes (e.g., #include "libdevmapper-base.h") so we need
# to add each component directory to the include path.
CFLAGS_test/link/link_base_t.o += -I$(top_srcdir)/libdm/base
CFLAGS_test/link/link_core_t.o += -I$(top_srcdir)/libdm/base -I$(top_srcdir)/libdm/core
CFLAGS_test/link/link_stats_t.o += -I$(top_srcdir)/libdm/base -I$(top_srcdir)/libdm/core -I$(top_srcdir)/libdm/stats
CFLAGS_test/link/link_wrapper_t.o += -I$(top_srcdir)/libdm -I$(top_srcdir)/libdm/base -I$(top_srcdir)/libdm/core -I$(top_srcdir)/libdm/stats

# Ensure object files are built (pattern rule from make.tmpl will handle this)
test/link/link_base_t.o: test/link/link_base_t.c
test/link/link_core_t.o: test/link/link_core_t.c
test/link/link_stats_t.o: test/link/link_stats_t.c
test/link/link_wrapper_t.o: test/link/link_wrapper_t.c

test/link/link_base_test: test/link/link_base_t.o libdm
	$(SHOW) "    [LD] $@"
	$(Q) $(CC) $(CFLAGS) $(LDFLAGS) $(EXTRA_EXEC_LDFLAGS) \
	      -o $@ $< -L$(abs_top_builddir)/libdm/base -ldevmapper-base $(LIBS)

test/link/link_core_test: test/link/link_core_t.o libdm
	$(SHOW) "    [LD] $@"
	$(Q) $(CC) $(CFLAGS) $(LDFLAGS) $(EXTRA_EXEC_LDFLAGS) \
	      -o $@ $< -L$(abs_top_builddir)/libdm/core -ldevmapper-core $(LIBS)

test/link/link_stats_test: test/link/link_stats_t.o libdm
	$(SHOW) "    [LD] $@"
	$(Q) $(CC) $(CFLAGS) $(LDFLAGS) $(EXTRA_EXEC_LDFLAGS) \
	      -o $@ $< -L$(abs_top_builddir)/libdm/stats -ldevmapper-stats $(LIBS)

test/link/link_wrapper_test: test/link/link_wrapper_t.o libdm
	$(SHOW) "    [LD] $@"
	$(Q) $(CC) $(CFLAGS) $(LDFLAGS) $(EXTRA_EXEC_LDFLAGS) \
	      -o $@ $< -L$(abs_top_builddir)/libdm -ldevmapper $(LIBS)

.PHONY: run-link-test
run-link-test: $(LINK_TEST_TARGETS)

ifeq ("$(USE_TRACKING)","yes")
-include $(LINK_TEST_DEPENDS)
endif
