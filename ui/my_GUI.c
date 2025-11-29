#define USE_MY_GUI 1
#include "my_GUI.h"
#include <unistd.h>
#include "lvgl/lvgl.h"
// #include "lvgl/examples/lv_examples.h"
// #include "lvgl/demos/lv_demos.h"
// #include "lv_drivers/sdl/sdl.h"

void my_gui_run(void)
{
#if !USE_MY_GUI
	return;
#endif // !USE_MY_GUI

	/* Create a simple label */
	lv_obj_t *label = lv_label_create(lv_scr_act());
	lv_label_set_text(label, "Hello, LVGL!");
	lv_obj_align(label, LV_ALIGN_CENTER, 0, 0);

	while (1)
	{
		lv_timer_handler();
		usleep(5 * 1000);
	}
}
