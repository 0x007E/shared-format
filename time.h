/**
 * @file time.h
 * @brief Time and date format structures for embedded applications.
 *
 * This header defines compact structures for representing time, date and combined date-time values in 8-bit fields suitable for embedded systems. The types are intended for storing and transferring formatted time data, independent of any specific RTC device.
 *
 * @note These structures improve code clarity by providing well-defined container types for time-related values, facilitating conversions between device-specific registers and application-level representations.
 *
 * @author g.raf
 * @date 2026-02-14
 * @version 1.0 Release
 * @copyright
 * Copyright (c) 2026 g.raf
 * Released under the GPLv3 License. (see LICENSE in repository)
 *
 * @note This file is part of a larger project and subject to the license specified in the repository. For updates and the complete revision history, see the GitHub repository.
 *
 * @see https://github.com/0x007e/core_types-format "Shared Format Data Types GitHub Repository"
 */

#ifndef FORMAT_TIME_H_
#define FORMAT_TIME_H_
    
    /**
     * @struct FORMAT_Time_t
     * @brief Represents a time of day using hour, minute, and second fields.
     *
     * @details
     * This structure provides a compact container for time-of-day values with
     * 8-bit fields, suitable for embedded systems and RTC-related operations.
     * It is intended for storing and passing formatted time data independent
     * of any specific hardware peripheral.
     */
    struct FORMAT_Time_t
    {
        unsigned char hour;   /**< Hour value (0–23 or device-specific range) */
        unsigned char minute; /**< Minute value (0–59) */
        unsigned char second; /**< Second value (0–59) */
    };

    /**
     * @typedef FORMAT_Time
     * @brief Alias for struct FORMAT_Time_t representing a formatted time of day.
     */
    typedef struct FORMAT_Time_t FORMAT_Time;
    
    /**
     * @struct FORMAT_Date_t
     * @brief Represents a compact calendar date using day, month, and year fields.
     *
     * @details
     * This structure provides an 8-bit per field representation of a calendar
     * date, suitable for embedded systems and RTC-related operations. The year
     * field is typically interpreted as an offset from an application-defined
     * epoch (for example, 2000 + year), allowing efficient storage in limited
     * memory environments.
     */
    struct FORMAT_Date_t
    {
        unsigned char day;   /**< Day of month (1–31, depending on month) */
        unsigned char month; /**< Month of year (1–12) */
        unsigned char year;  /**< Year offset relative to an application-defined epoch */
    };

    /**
     * @typedef FORMAT_Date
     * @brief Alias for struct FORMAT_Date_t representing a formatted calendar date.
     */
    typedef struct FORMAT_Date_t FORMAT_Date;

    /**
     * @struct FORMAT_DateTime_t
     * @brief Combines date and time into a single timestamp structure.
     *
     * @details
     * This structure groups a formatted calendar date and a time-of-day value
     * into a single container, providing a compact representation of an
     * absolute point in time. It is intended for use in embedded applications
     * where date and time are handled together, for example when reading from
     * or writing to RTC devices.
     */
    struct FORMAT_DateTime_t
    {
        FORMAT_Date date; /**< Calendar date component */
        FORMAT_Time time; /**< Time-of-day component */
    };

    /**
     * @typedef FORMAT_DateTime
     * @brief Alias for struct FORMAT_DateTime_t representing a combined date-time value.
     */
    typedef struct FORMAT_DateTime_t FORMAT_DateTime;

#endif /* FORMAT_TIME_H_ */