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
 * against libdevmapper-base library.
 */

#include "libdm/base/libdevmapper-base.h"

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	struct dm_pool *pool;
	char *str;

	/* Test dm_pool_create from libdevmapper-base */
	pool = dm_pool_create("test_pool", 1024);
	if (!pool) {
		fprintf(stderr, "ERROR: dm_pool_create failed\n");
		return 1;
	}

	/* Test dm_pool_alloc from libdevmapper-base */
	str = dm_pool_alloc(pool, 100);
	if (!str) {
		fprintf(stderr, "ERROR: dm_pool_alloc failed\n");
		dm_pool_destroy(pool);
		return 1;
	}

	/* Test dm_strdup from libdevmapper-base */
	str = dm_strdup("test_string");
	if (!str) {
		fprintf(stderr, "ERROR: dm_strdup failed\n");
		dm_pool_destroy(pool);
		return 1;
	}
	dm_free(str);

	dm_pool_destroy(pool);

	printf("SUCCESS: test_link_base compiled and linked successfully\n");
	return 0;
}

