// SPDX-License-Identifier: GPL-2.0-only
#include <linux/module.h>
#include <linux/double_click.h>

static bool doubleclick;

void tp_enable_doubleclick(bool state)
{
	doubleclick = state;
}
EXPORT_SYMBOL_GPL(tp_enable_doubleclick);

bool is_tp_doubleclick_enable(void)
{
	return doubleclick;
}
EXPORT_SYMBOL_GPL(is_tp_doubleclick_enable);

MODULE_LICENSE("GPL v2");
