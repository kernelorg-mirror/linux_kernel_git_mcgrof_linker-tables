#include <linux/module.h>
#include <linux/kernel.h>

static int acme_init_driver(void) {
	pr_info("Initializing acme ...\n");
	sleep(2);
	pr_info("Completed initializing acme !\n");

	return 0;
}
module_init(acme_init_driver);

static void acme_exit(void)
{
	return;
};
module_exit(acme_exit);
