#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 5 member(s).
namespace Windows::Globalization::Calendars::CalendricalCalculations {
class SolarLongitude {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EstimatePrior@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@SANVLongitude@2345@VMomentInUniversalTime@2345@@Z
    static double EstimatePrior(::Windows::Globalization::Calendars::CalendricalCalculations::Longitude, ::Windows::Globalization::Calendars::CalendricalCalculations::MomentInUniversalTime);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@QEAA@VMomentInUniversalTime@1234@@Z
    SolarLongitude(::Windows::Globalization::Calendars::CalendricalCalculations::MomentInUniversalTime);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Compute@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CA?AVLongitude@2345@VMomentInUniversalTime@2345@@Z
    static ::Windows::Globalization::Calendars::CalendricalCalculations::Longitude Compute(::Windows::Globalization::Calendars::CalendricalCalculations::MomentInUniversalTime);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
    static double Nutation(double);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
    static double SumLongSequenceOfPeriodicTerms(double);
};
} // namespace Windows::Globalization::Calendars::CalendricalCalculations
