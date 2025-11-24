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
 * against libdevmapper wrapper library (which combines base, core, and stats).
 */

#include "libdm/libdevmapper.h"

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	struct dm_pool *pool;
	struct dm_task *dmt;
	struct dm_stats *dms;
	char version[256];
	char *str;
	int r;

	/* Test function from libdevmapper-base */
	pool = dm_pool_create("test_pool", 1024);
	if (!pool) {
		fprintf(stderr, "ERROR: dm_pool_create failed\n");
		return 1;
	}

	str = dm_strdup("test_string");
	if (!str) {
		fprintf(stderr, "ERROR: dm_strdup failed\n");
		dm_pool_destroy(pool);
		return 1;
	}
	dm_free(str);

	/* Test function from libdevmapper-core */
	r = dm_get_library_version(version, sizeof(version));
	if (r < 0) {
		fprintf(stderr, "ERROR: dm_get_library_version failed\n");
		dm_pool_destroy(pool);
		return 1;
	}

	dmt = dm_task_create(DM_DEVICE_VERSION);
	if (!dmt) {
		fprintf(stderr, "ERROR: dm_task_create failed\n");
		dm_pool_destroy(pool);
		return 1;
	}
	dm_task_destroy(dmt);

	/* Test function from libdevmapper-stats */
	dms = dm_stats_create("test_link_wrapper");
	if (!dms) {
		fprintf(stderr, "ERROR: dm_stats_create failed\n");
		dm_pool_destroy(pool);
		return 1;
	}
	dm_stats_destroy(dms);

	dm_pool_destroy(pool);

	printf("SUCCESS: test_link_wrapper compiled and linked successfully\n");
	return 0;
}

