/*
 * Copyright (C) 2001-2004 Sistina Software, Inc. All rights reserved.
 * Copyright (C) 2004-2017 Red Hat, Inc. All rights reserved.
 * Copyright (C) 2006 Rackable Systems All rights reserved.
 *
 * This file is part of the device-mapper userspace tools.
 *
 * This copyrighted material is made available to anyone wishing to use,
 * modify, copy, or redistribute it subject to the terms and conditions
 * of the GNU Lesser General Public License v.2.1.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program; if not, write to the Free Software Foundation,
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.
 */

#ifndef LIB_DEVICE_MAPPER_H
#define LIB_DEVICE_MAPPER_H

/*
 * This is the public API header for libdevmapper.
 *
 * libdevmapper is now a wrapper library that combines three separate libraries:
 * - libdevmapper-base: Memory management, data structures, configuration, reporting
 * - libdevmapper-core: IOCTL handling, device-mapper core functionality
 * - libdevmapper-stats: Device-mapper statistics functionality
 *
 * This header includes all three component libraries to maintain backward
 * compatibility with existing applications.
 */

#include "libdevmapper-base.h"
#include "libdevmapper-core.h"
#include "libdevmapper-stats.h"

#endif /* LIB_DEVICE_MAPPER_H */
