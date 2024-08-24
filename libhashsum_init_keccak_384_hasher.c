/* See LICENSE file for copyright and license details. */
#include "common.h"


int
libhashsum_init_keccak_384_hasher(struct libhashsum_hasher *this)
{
	return libhashsum_init_keccak_hasher(this, KECCAKN(384));
}
