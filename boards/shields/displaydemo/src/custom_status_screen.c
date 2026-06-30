#include <zephyr/kernel.h>
#include <lvgl.h>
#include "cat_sprites.h"

static lv_image_dsc_t sprite_descs[SPRITE_COUNT];
static lv_obj_t *img_obj;
static int frame_idx;

static void anim_cb(lv_timer_t *timer) {
    frame_idx = (frame_idx + 1) % SPRITE_COUNT;
    lv_image_set_src(img_obj, &sprite_descs[frame_idx]);
}

lv_obj_t *zmk_display_status_screen(void) {
    for (int i = 0; i < SPRITE_COUNT; i++) {
        sprite_descs[i].header.magic  = LV_IMAGE_HEADER_MAGIC;
        sprite_descs[i].header.cf     = LV_COLOR_FORMAT_I1;
        sprite_descs[i].header.flags  = 0;
        sprite_descs[i].header.w      = SPRITE_W;
        sprite_descs[i].header.h      = SPRITE_H;
        sprite_descs[i].header.stride = SPRITE_STRIDE;
        sprite_descs[i].data_size     = SPRITE_DATA_SIZE;
        sprite_descs[i].data          = sprites[i];
    }

    lv_obj_t *screen = lv_obj_create(NULL);

    img_obj = lv_image_create(screen);
    lv_image_set_src(img_obj, &sprite_descs[0]);
    lv_obj_align(img_obj, LV_ALIGN_CENTER, 0, 0);

    lv_timer_create(anim_cb, 100, NULL);

    return screen;
}
