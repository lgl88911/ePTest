/**
 * @file examples_gen.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "examples_gen.h"

#if LV_USE_XML
#endif /* LV_USE_XML */

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/*----------------
 * Translations
 *----------------*/

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Global styles
 *----------------*/

lv_style_t style_disabled;
lv_style_t style_reset;
lv_style_t figma_import_test;

/*----------------
 * Fonts
 *----------------*/

lv_font_t * geist_semibold_12;
extern uint8_t Geist_SemiBold_ttf_data[];
extern size_t Geist_SemiBold_ttf_data_size;
lv_font_t * geist_semibold_14;
lv_font_t * geist_bold_16;
lv_font_t * geist_semibold_20;
lv_font_t * geist_semibold_28;
lv_font_t * geist_regular_12;
extern uint8_t Geist_Regular_ttf_data[];
extern size_t Geist_Regular_ttf_data_size;
lv_font_t * geist_regular_14;
lv_font_t * geist_light_60;
extern uint8_t Geist_Light_ttf_data[];
extern size_t Geist_Light_ttf_data_size;
lv_font_t * literata_80;
extern uint8_t Literata_Bold_ttf_data[];
extern size_t Literata_Bold_ttf_data_size;
lv_font_t * abril_fatface_80;
extern uint8_t AbrilFatface_Regular_ttf_data[];
extern size_t AbrilFatface_Regular_ttf_data_size;
lv_font_t * big_shoulders_80;
extern uint8_t BigShoulders_Bold_ttf_data[];
extern size_t BigShoulders_Bold_ttf_data_size;

/*----------------
 * Images
 *----------------*/

const void * icon_plus;
extern const void * icon_plus_data;
const void * icon_minus;
extern const void * icon_minus_data;
const void * light_temp_arc_bg;
extern const void * light_temp_arc_bg_data;
const void * icon_heart;
extern const void * icon_heart_data;
const void * icon_play;
extern const void * icon_play_data;
const void * icon_pause;
extern const void * icon_pause_data;
const void * icon_skip_back;
extern const void * icon_skip_back_data;
const void * icon_skip_forward;
extern const void * icon_skip_forward_data;
const void * icon_volume_max;
extern const void * icon_volume_max_data;
const void * icon_volume_min;
extern const void * icon_volume_min_data;
const void * icon_volume_none;
extern const void * icon_volume_none_data;
const void * song_cover_1;
extern const void * song_cover_1_data;
const void * weather_location_1_bg;
extern const void * weather_location_1_bg_data;
const void * weather_location_2_bg;
extern const void * weather_location_2_bg_data;
const void * icon_cloudy;
extern const void * icon_cloudy_data;
const void * icon_sunny;
extern const void * icon_sunny_data;
const void * icon_pin;
extern const void * icon_pin_data;
const void * icon_theme;
extern const void * icon_theme_data;

/*----------------
 * Subjects
 *----------------*/

lv_subject_t dark_theme;
lv_subject_t move_goal_target;
lv_subject_t location1_temp;
lv_subject_t location2_temp;
lv_subject_t thermostat_on;
lv_subject_t thermostat_temp;
lv_subject_t room_temp;
lv_subject_t alarm_on;
lv_subject_t alarm_hour;
lv_subject_t alarm_min;
lv_subject_t speaker;
lv_subject_t speaker_vol;
lv_subject_t light_temperature;
lv_subject_t light_temperature_temp;
lv_subject_t song_played;
lv_subject_t song_liked;
lv_subject_t song_playing;

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void examples_init_gen(const char * asset_path)
{
    char buf[256];

    /*----------------
     * Global styles
     *----------------*/

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_disabled);
        lv_style_set_opa_layered(&style_disabled, (255 * 60 / 100));

        lv_style_init(&style_reset);
        lv_style_set_width(&style_reset, LV_SIZE_CONTENT);
        lv_style_set_height(&style_reset, LV_SIZE_CONTENT);
        lv_style_set_bg_opa(&style_reset, 0);
        lv_style_set_border_width(&style_reset, 0);
        lv_style_set_radius(&style_reset, 0);
        lv_style_set_pad_all(&style_reset, 0);

        lv_style_init(&figma_import_test);
        lv_style_set_width(&figma_import_test, 24);
        lv_style_set_height(&figma_import_test, 24);

        style_inited = true;
    }

    /*----------------
     * Fonts
     *----------------*/

    /* create tiny ttf font 'geist_semibold_12' from C array */
    geist_semibold_12 = lv_tiny_ttf_create_data(Geist_SemiBold_ttf_data, Geist_SemiBold_ttf_data_size, 12);
    /* create tiny ttf font 'geist_semibold_14' from C array */
    geist_semibold_14 = lv_tiny_ttf_create_data(Geist_SemiBold_ttf_data, Geist_SemiBold_ttf_data_size, 14);
    /* create tiny ttf font 'geist_bold_16' from C array */
    geist_bold_16 = lv_tiny_ttf_create_data(Geist_SemiBold_ttf_data, Geist_SemiBold_ttf_data_size, 16);
    /* create tiny ttf font 'geist_semibold_20' from C array */
    geist_semibold_20 = lv_tiny_ttf_create_data(Geist_SemiBold_ttf_data, Geist_SemiBold_ttf_data_size, 20);
    /* create tiny ttf font 'geist_semibold_28' from C array */
    geist_semibold_28 = lv_tiny_ttf_create_data(Geist_SemiBold_ttf_data, Geist_SemiBold_ttf_data_size, 28);
    /* create tiny ttf font 'geist_regular_12' from C array */
    geist_regular_12 = lv_tiny_ttf_create_data(Geist_Regular_ttf_data, Geist_Regular_ttf_data_size, 12);
    /* create tiny ttf font 'geist_regular_14' from C array */
    geist_regular_14 = lv_tiny_ttf_create_data(Geist_Regular_ttf_data, Geist_Regular_ttf_data_size, 14);
    /* create tiny ttf font 'geist_light_60' from C array */
    geist_light_60 = lv_tiny_ttf_create_data(Geist_Light_ttf_data, Geist_Light_ttf_data_size, 60);
    /* create tiny ttf font 'literata_80' from C array */
    literata_80 = lv_tiny_ttf_create_data(Literata_Bold_ttf_data, Literata_Bold_ttf_data_size, 80);
    /* create tiny ttf font 'abril_fatface_80' from C array */
    abril_fatface_80 = lv_tiny_ttf_create_data(AbrilFatface_Regular_ttf_data, AbrilFatface_Regular_ttf_data_size, 80);
    /* create tiny ttf font 'big_shoulders_80' from C array */
    big_shoulders_80 = lv_tiny_ttf_create_data(BigShoulders_Bold_ttf_data, BigShoulders_Bold_ttf_data_size, 80);


    /*----------------
     * Images
     *----------------*/
    icon_plus = &icon_plus_data;
    icon_minus = &icon_minus_data;
    light_temp_arc_bg = &light_temp_arc_bg_data;
    icon_heart = &icon_heart_data;
    icon_play = &icon_play_data;
    icon_pause = &icon_pause_data;
    icon_skip_back = &icon_skip_back_data;
    icon_skip_forward = &icon_skip_forward_data;
    icon_volume_max = &icon_volume_max_data;
    icon_volume_min = &icon_volume_min_data;
    icon_volume_none = &icon_volume_none_data;
    song_cover_1 = &song_cover_1_data;
    weather_location_1_bg = &weather_location_1_bg_data;
    weather_location_2_bg = &weather_location_2_bg_data;
    icon_cloudy = &icon_cloudy_data;
    icon_sunny = &icon_sunny_data;
    icon_pin = &icon_pin_data;
    icon_theme = &icon_theme_data;

    /*----------------
     * Subjects
     *----------------*/
    lv_subject_init_int(&dark_theme, 0);
    lv_subject_init_int(&move_goal_target, 800);
    lv_subject_set_min_value_int(&move_goal_target, 0);
    lv_subject_set_max_value_int(&move_goal_target, 2000);
    lv_subject_init_int(&location1_temp, 25);
    lv_subject_init_int(&location2_temp, 34);
    lv_subject_init_int(&thermostat_on, 1);
    lv_subject_init_int(&thermostat_temp, 16);
    lv_subject_init_int(&room_temp, 24);
    lv_subject_init_int(&alarm_on, 1);
    lv_subject_init_int(&alarm_hour, 06);
    lv_subject_init_int(&alarm_min, 36);
    lv_subject_init_int(&speaker, 1);
    lv_subject_init_int(&speaker_vol, 40);
    lv_subject_init_int(&light_temperature, 1);
    lv_subject_init_int(&light_temperature_temp, 3000);
    lv_subject_init_int(&song_played, 130);
    lv_subject_init_int(&song_liked, 0);
    lv_subject_init_int(&song_playing, 0);

    /*----------------
     * Translations
     *----------------*/

#if LV_USE_XML
    /* Register widgets */

    /* Register fonts */
    lv_xml_register_font(NULL, "geist_semibold_12", geist_semibold_12);
    lv_xml_register_font(NULL, "geist_semibold_14", geist_semibold_14);
    lv_xml_register_font(NULL, "geist_bold_16", geist_bold_16);
    lv_xml_register_font(NULL, "geist_semibold_20", geist_semibold_20);
    lv_xml_register_font(NULL, "geist_semibold_28", geist_semibold_28);
    lv_xml_register_font(NULL, "geist_regular_12", geist_regular_12);
    lv_xml_register_font(NULL, "geist_regular_14", geist_regular_14);
    lv_xml_register_font(NULL, "geist_light_60", geist_light_60);
    lv_xml_register_font(NULL, "literata_80", literata_80);
    lv_xml_register_font(NULL, "abril_fatface_80", abril_fatface_80);
    lv_xml_register_font(NULL, "big_shoulders_80", big_shoulders_80);

    /* Register subjects */
    lv_xml_register_subject(NULL, "dark_theme", &dark_theme);
    lv_xml_register_subject(NULL, "move_goal_target", &move_goal_target);
    lv_xml_register_subject(NULL, "location1_temp", &location1_temp);
    lv_xml_register_subject(NULL, "location2_temp", &location2_temp);
    lv_xml_register_subject(NULL, "thermostat_on", &thermostat_on);
    lv_xml_register_subject(NULL, "thermostat_temp", &thermostat_temp);
    lv_xml_register_subject(NULL, "room_temp", &room_temp);
    lv_xml_register_subject(NULL, "alarm_on", &alarm_on);
    lv_xml_register_subject(NULL, "alarm_hour", &alarm_hour);
    lv_xml_register_subject(NULL, "alarm_min", &alarm_min);
    lv_xml_register_subject(NULL, "speaker", &speaker);
    lv_xml_register_subject(NULL, "speaker_vol", &speaker_vol);
    lv_xml_register_subject(NULL, "light_temperature", &light_temperature);
    lv_xml_register_subject(NULL, "light_temperature_temp", &light_temperature_temp);
    lv_xml_register_subject(NULL, "song_played", &song_played);
    lv_xml_register_subject(NULL, "song_liked", &song_liked);
    lv_xml_register_subject(NULL, "song_playing", &song_playing);

    /* Register callbacks */
#endif

    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if LV_USE_XML && !defined(LV_EDITOR_PREVIEW)
    /* Register images */
    lv_xml_register_image(NULL, "icon_plus", icon_plus);
    lv_xml_register_image(NULL, "icon_minus", icon_minus);
    lv_xml_register_image(NULL, "light_temp_arc_bg", light_temp_arc_bg);
    lv_xml_register_image(NULL, "icon_heart", icon_heart);
    lv_xml_register_image(NULL, "icon_play", icon_play);
    lv_xml_register_image(NULL, "icon_pause", icon_pause);
    lv_xml_register_image(NULL, "icon_skip_back", icon_skip_back);
    lv_xml_register_image(NULL, "icon_skip_forward", icon_skip_forward);
    lv_xml_register_image(NULL, "icon_volume_max", icon_volume_max);
    lv_xml_register_image(NULL, "icon_volume_min", icon_volume_min);
    lv_xml_register_image(NULL, "icon_volume_none", icon_volume_none);
    lv_xml_register_image(NULL, "song_cover_1", song_cover_1);
    lv_xml_register_image(NULL, "weather_location_1_bg", weather_location_1_bg);
    lv_xml_register_image(NULL, "weather_location_2_bg", weather_location_2_bg);
    lv_xml_register_image(NULL, "icon_cloudy", icon_cloudy);
    lv_xml_register_image(NULL, "icon_sunny", icon_sunny);
    lv_xml_register_image(NULL, "icon_pin", icon_pin);
    lv_xml_register_image(NULL, "icon_theme", icon_theme);
#endif

#if LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/
    /* If XML is enabled it's assumed that the permanent screens are created
     * manaully from XML using lv_xml_create() */
#endif
}

/* Callbacks */

/**********************
 *   STATIC FUNCTIONS
 **********************/