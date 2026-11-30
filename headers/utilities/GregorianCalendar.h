#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 3 member(s).
namespace Windows::Globalization::Calendars {
class GregorianCalendar {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Pack@GregorianCalendar@Calendars@Globalization@Windows@@SA?AUFixedDate@234@HHH@Z
    static ::Windows::Globalization::Calendars::FixedDate Pack(int, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Pack@GregorianCalendar@Calendars@Globalization@Windows@@SA?AUFixedDate@234@HH@Z
    static ::Windows::Globalization::Calendars::FixedDate Pack(int, int);
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z
    static bool IsGregorianLeapYear(int);
};
} // namespace Windows::Globalization::Calendars
