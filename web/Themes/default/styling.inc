<?php
declare(strict_types=1);
namespace MRBS;

// DEFAULT THEME - MODERN

// ***** COLOURS ************************
// Colours used in MRBS.    All the colours are defined here as PHP variables

$body_background_color          = "#f0f2f5";    // soft cool gray background
$standard_font_color            = "#1a1d23";    // near-black for sharp readability
$header_font_color              = "#ffffff";    // white text in headers
$highlight_font_color           = "#e53e3e";    // modern red for errors/highlights
$color_key_font_color           = $standard_font_color;    // used in the colour key table

$banner_back_color              = "#1e293b";    // deep slate blue banner
$banner_border_color            = $body_background_color;    // border colour for banner
$banner_font_color              = $header_font_color;       // font colour for banner
$banner_nav_hover_color         = '#334155';   // lighter slate on hover

$minical_view_color             = "#6366f1";    // indigo for current view highlight
$minical_today_color            = "#c7d2fe";    // light indigo for today

$header_back_color              = "#6366f1";  // indigo for table headers
$flatpickr_highlight_color      = "#6366f1";  // indigo for date picker

$admin_table_header_back_color  = $header_back_color;
$admin_table_header_sep_color   = $body_background_color;
$admin_table_header_font_color  = $header_font_color;
$admin_table_border_color       = "#e2e8f0";

$main_table_border_color        = "#e2e8f0";    // subtle border
$main_table_header_border_color = "#e2e8f0";
$main_table_body_h_border_color = "#ffffff";
$main_table_body_v_border_color = "#f1f5f9";
$main_table_month_color         = "#ffffff";
$main_table_month_weekend_color = "#f8fafc";
$main_table_month_holiday_color = "#f1f5f9";
$main_table_month_weekend_holiday_color = "#e2e8f0";
$main_table_month_invalid_color = "#e2e8f0";
$main_table_slot_invalid_color  = "#e2e8f0";
$main_table_slot_private_type_color = "#e2e8f0";
$main_table_labels_back_color   = "#6366f1";
$timeline_color                 = "#6366f1";

// border colours for the main table when it is printed
$main_table_border_color_print        = "#cccccc";
$main_table_header_border_color_print = "#cccccc";
$main_table_body_h_border_color_print = "#cccccc";
$main_table_body_v_border_color_print = "#cccccc";

// font colours for the main table when it is printed
$header_font_color_print        = "#1a1d23";
$anchor_link_color_header_print = "#1a1d23";

$report_table_border_color      = $standard_font_color;
$report_h2_border_color         = "#6366f1";
$report_h3_border_color         = "#94a3b8";

$search_table_border_color      = $standard_font_color;

$site_faq_entry_border_color    = "#e2e8f0";

$anchor_link_color              = "#4f46e5";        // indigo links
$anchor_visited_color           = "#4f46e5";
$anchor_hover_color             = "#6366f1";

$anchor_link_color_banner       = $header_font_color;
$anchor_visited_color_banner    = $anchor_link_color_banner;
$anchor_hover_color_banner      = $anchor_link_color_banner;

$anchor_link_color_header       = "#4f46e5";
$anchor_visited_color_header    = $anchor_link_color_header;
$anchor_hover_color_header      = "#6366f1";

$column_hidden_color            = $main_table_month_invalid_color;
$calendar_hidden_color          = "#e2e8f0";
$row_highlight_color            = "#6366f1";
$row_even_color                 = "#ffffff";
$row_odd_color                  = "#f8fafc";
$row_even_color_weekend         = "#f8fafc";
$row_odd_color_weekend          = "#f1f5f9";
$row_even_color_holiday         = "#f1f5f9";
$row_odd_color_holiday          = "#e2e8f0";
$row_even_color_weekend_holiday = "#e2e8f0";
$row_odd_color_weekend_holiday  = "#cbd5e1";

$zebra_even_color = "#ffffff";
$zebra_odd_color  = '#f0f4ff';

$help_highlight_color           = "#eef2ff";        // light indigo tint

// Button colours
$button_color_stops = array('#f8fafc', '#e2e8f0');
$button_inset_color = '#4f46e5';

// These are the colours used for distinguishing between the different types of bookings
$color_types = array(
    'A' => "#fde68a",   // warm amber
    'B' => "#a5f3fc",   // cyan
    'C' => "#fef3c7",   // light amber
    'D' => "#bae6fd",   // sky blue
    'E' => "#6ee7b7",   // emerald
    'F' => "#93c5fd",   // blue
    'G' => "#bbf7d0",   // green
    'H' => "#fcd34d",   // golden
    'I' => "#86efac",   // light green
    'J' => "#d9f99d");  // lime

// colours used for pending.php and bookings awaiting approval
$outstanding_color         = "#fbbf24";     // amber for outstanding
$pending_header_back_color = $header_back_color;
$series_entry_back_color   = "#fef9c3";
$pending_control_color     = "#fbbf24";
$attention_color           = '#f59e0b';     // amber for attention

// ***** DIMENSIONS *******************
$banner_border_width          = '0';  // (px)
$banner_border_cell_width     = '0';  // (px) - cleaner with no cell borders
$main_table_border_width      = '0';  // (px)
$main_table_cell_border_width = '1';  // (px)
$main_cell_height             = '1.7em';  // slightly taller cells for breathing room


// ***** FONTS ************************
$standard_font_family  = "-apple-system, BlinkMacSystemFont, 'Inter', 'Segoe UI', Roboto, 'Helvetica Neue', Arial, sans-serif";

