#include <linux/kernel.h>
#include <linux/pci.h>
#include <asm/x86_init_fn.h>

static void early_init_driver(void) {
	pr_info("Initializing acme ...\n");
	sleep(2);
	pr_info("Completed initializing acme !\n");
}

x86_init_early_pc(early_init_driver);
