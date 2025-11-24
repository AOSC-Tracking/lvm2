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
 * against libdevmapper-core library.
 */

#include "libdm/core/libdevmapper-core.h"

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	struct dm_task *dmt;
	char version[256];
	int r;

	/* Test dm_get_library_version from libdevmapper-core */
	r = dm_get_library_version(version, sizeof(version));
	if (r < 0) {
		fprintf(stderr, "ERROR: dm_get_library_version failed\n");
		return 1;
	}

	/* Test dm_task_create from libdevmapper-core */
	dmt = dm_task_create(DM_DEVICE_VERSION);
	if (!dmt) {
		fprintf(stderr, "ERROR: dm_task_create failed\n");
		return 1;
	}

	dm_task_destroy(dmt);

	printf("SUCCESS: test_link_core compiled and linked successfully\n");
	return 0;
}

