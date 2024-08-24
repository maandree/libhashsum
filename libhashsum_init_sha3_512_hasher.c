/* See LICENSE file for copyright and license details. */
#include "common.h"


int
libhashsum_init_sha3_512_hasher(struct libhashsum_hasher *this)
{
	return libhashsum_init_sha3_hasher(this, 512);
}
