/*
 * Copyright (C) 2025 Red Hat, Inc. All rights reserved.
 *
 * This file is part of LVM2.
 *
 * This copyrighted material is made available to anyone wishing to use,
 * modify, copy, or redistribute it subject to the terms and conditions
 * of the GNU General Public License v.2.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software Foundation,
 * Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA
 *
 * This test verifies that a simple program can be compiled and linked
 * against libdevmapper-stats library.
 */

#include "libdm/stats/libdevmapper-stats.h"

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	struct dm_stats *dms;

	/* Test dm_stats_create from libdevmapper-stats */
	dms = dm_stats_create("test_link_stats");
	if (!dms) {
		fprintf(stderr, "ERROR: dm_stats_create failed\n");
		return 1;
	}

	dm_stats_destroy(dms);

	printf("SUCCESS: test_link_stats compiled and linked successfully\n");
	return 0;
}

