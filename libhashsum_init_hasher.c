/* See LICENSE file for copyright and license details. */
#include "common.h"


int
libhashsum_init_hasher(struct libhashsum_hasher *this, enum libhashsum_algorithm algorithm)
{
	switch (algorithm) {
	case LIBHASHSUM_MD2:
		return libhashsum_init_md2_hasher(this);
	case LIBHASHSUM_MD4:
		return libhashsum_init_md4_hasher(this);
	case LIBHASHSUM_MD5:
		return libhashsum_init_md5_hasher(this);
	case LIBHASHSUM_RIPEMD_128:
		return libhashsum_init_ripemd_128_hasher(this);
	case LIBHASHSUM_RIPEMD_160:
		return libhashsum_init_ripemd_160_hasher(this);
	case LIBHASHSUM_RIPEMD_256:
		return libhashsum_init_ripemd_256_hasher(this);
	case LIBHASHSUM_RIPEMD_320:
		return libhashsum_init_ripemd_320_hasher(this);
	case LIBHASHSUM_SHA0:
		return libhashsum_init_sha0_hasher(this);
	case LIBHASHSUM_SHA1:
		return libhashsum_init_sha1_hasher(this);
	case LIBHASHSUM_SHA_224:
		return libhashsum_init_sha_224_hasher(this);
	case LIBHASHSUM_SHA_256:
		return libhashsum_init_sha_256_hasher(this);
	case LIBHASHSUM_SHA_384:
		return libhashsum_init_sha_384_hasher(this);
	case LIBHASHSUM_SHA_512:
		return libhashsum_init_sha_512_hasher(this);
	case LIBHASHSUM_SHA_512_224:
		return libhashsum_init_sha_512_224_hasher(this);
	case LIBHASHSUM_SHA_512_256:
		return libhashsum_init_sha_512_256_hasher(this);
	default:
		errno = EINVAL;
		return -1;
	}
}
