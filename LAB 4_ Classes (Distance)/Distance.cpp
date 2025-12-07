#include "Distance.h"

/* Used by the 2 parameterized constructors to convert any negative values to positive and
        inches >= 12 to the appropriate number of feet and inches.
   */
void Distance::init() {
    if (_inches < 0) {
        _inches *= -1;
    }
    while (_inches >= 12) {
        if (_inches >= 12) {
            _feet++;
            _inches -= 12;
        }
    }
}
/* Constructs a default Distance of 0 (0 feet and 0.0 inches)
   */
Distance::Distance(): _feet(0), _inches(0) {}

   /* Constructs a distance of ft feet and in inches.
        Calls the init() helper function to convert negative inches to positive
        and any excess inches to feet.
   */
Distance::Distance(unsigned ft, double in) {
    _feet = ft;
    _inches = in;
    init();
}


   /* Constructs a distance of 0 ft and in inches.
        Calls the init() helper function to convert negative inches to positive
        and any excess inches to feet.
   */
Distance::Distance(double in) {
    _feet = 0;
    _inches = in;
    init();
}


   /* Returns just the feet portion of the Distance
   */
unsigned Distance::getFeet() const {
    return _feet;
}


   /* Returns just the inches portion of the Distance
   */
double Distance::getInches() const {
    return _inches;
}


   /* Returns the entire distance as the equivalent amount of inches.
        (e.g., 4 feet 3.5 inches would be returned as 51.5 inches)
   */
double Distance::distanceInInches() const {
    return (_feet * 12) + _inches;
}


   /* Returns the entire distance as the equivalent amount of feet.
        (e.g., 3 feet 6 inches would be returned as 3.5 feet)
   */
double Distance::distanceInFeet() const {
    return _feet + (_inches / 12.0);
}


   /* Returns the entire distance as the equivalent amount of meters.
        1 inch equals 0.0254 meters.
        (e.g., 2 feet 8.12 inches would be returned as 0.815848 meters)
   */
double Distance::distanceInMeters() const {
    return ((_feet * 12) + _inches) * 0.0254;
}


   /* Returns the sum of 2 Distances.
   */
Distance Distance::operator+(const Distance &rhs) const {
    Distance totalSum;

    totalSum._feet = _feet + rhs._feet;
    totalSum._inches = _inches + rhs._inches;
    totalSum.init();

    return totalSum;
}


   /* Returns the difference between 2 Distances.
   */
Distance Distance::operator-(const Distance &rhs) const {
    Distance totalDiff;

    totalDiff._feet = _feet - rhs._feet;
    totalDiff._inches = _inches - rhs._inches;
    
    if (_feet < rhs._feet) {
        totalDiff._feet *= -1;
        if (totalDiff._inches > 0) {
            totalDiff._inches = 12 - totalDiff._inches;
            totalDiff._feet--;
        }
    }
    else {
        if (totalDiff._inches < 0) {
            totalDiff._inches = 12 + totalDiff._inches;
            totalDiff._feet--;
        }
    }
    totalDiff.init();

    return totalDiff;
}


   /* Outputs to the stream out the Distance in the format: 
        feet' inches'' (i.e. 3' 3.41'')
   */
ostream & operator<<(ostream &out, const Distance &rhs) {
    out << rhs._feet << "\' " << rhs._inches << "\"";

    return out;
}