/* See LICENSE file for copyright and license details. */
#include "common.h"


int
libhashsum_init_keccak_512_hasher(struct libhashsum_hasher *this)
{
	int r = libhashsum_init_keccak_hasher(this, KECCAKN(512));
	this->standard_partial_byte_output_encoding = LIBHASHSUM_UNSUPPORTED;
	return r;
}
