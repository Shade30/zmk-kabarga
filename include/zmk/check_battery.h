#pragma once

/**
 * Battery indication hooks invoked by the {@code &check_bat} behavior.
 * The keyboard that uses the behavior provides both implementations.
 */
void show_battery(void);
void hide_battery(void);
