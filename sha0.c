/* See LICENSE file for copyright and license details. */
#ifdef SUPPORT_SHA0
# define TEST
# include "common.h"


static struct testcase testcases[] = {
	{1, 0, "abc", "0164b8a914cd2a5e74c4f7ff082c4d97f1edf880"}
};


#else
# define TEST_UNSUPPORTED
# include "common.h"
#endif


int
main(void)
{
	TEST_MAIN("SHA0", SHA0);
}
