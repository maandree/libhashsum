/* See LICENSE file for copyright and license details. */
#define TEST
#include "common.h"


static struct testcase testcases[] = {
	{1, 0, "abc", "0164b8a914cd2a5e74c4f7ff082c4d97f1edf880"}
};


int
main(void)
{
	TEST_MAIN("SHA0", SHA0);
}
