/**
 * Copyright 2017 William Grim
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <stdio.h>
#include "ballistics/ballistics.h"

#include <math.h>

/*
ρfluid is the density of the fluid - e.g. the density of dry air at 20 °C (68 °F) and 1 atm (101.325 kPa) is 1.204 kg/m3 (0.07517 lb/cu ft),

 * At 84°F and standard atmospheric pressure (1 atm), dry-air density is approximately 1.168 kg/m³ (0.0729 lb/ft³).

Using the ideal-gas relation, ρ=P/(RT)
ρ=P/(RT): T=(84−32)×5/9+273.15=302.04 K
T=(84−32)×5/9+273.15=302.04 K, so ρ=101325/(287.05×302.04)≈1.168 kg/m3
ρ=101325/(287.05×302.04)≈1.168 kg/m3. This is consistent with the table’s value of 1.164 kg/m³ at 86°F. 
The result assumes dry air and standard pressure; actual pressure changes the density
 * 
 * */

/*
 * Approximate additive drag estimate.
 * Areas: m^2
 * rho: kg/m^3
 * speed: m/s
 * mu: Pa*s
 * diameter: m
 *
 * Returns 0 on success, -1 for invalid inputs.
 */
int hybrid_cd(double CDstream, double CDcyl,
              double Astream, double Acyl, double Aref,
              double rho, double speed, double mu, double diameter,
              double *CDhybrid, double *Re)
{
    if (CDhybrid == NULL || Re == NULL ||
        Aref <= 0.0 || mu <= 0.0 || diameter <= 0.0 ||
        rho < 0.0 || speed < 0.0) {
        return -1;
    }

    *Re = rho * speed * diameter / mu;
    *CDhybrid = (CDstream * Astream + CDcyl * Acyl) / Aref;

    return 0;
}


int main(void) {
	int k=0;
	Ballistics* solution;
	double bc=0.5; // The ballistic coefficient for the projectile.
	double v=1200; // Intial velocity, in ft/s
	double sh=1.6; // The Sight height over bore, in inches.
	double angle=0; // The shooting angle (uphill / downhill), in degrees.
	double zero=100; // The zero range of the rifle, in yards.
	double windspeed=0; // The wind speed in miles per hour.
	double windangle=0; // The wind angle (0=headwind, 90=right to left, 180=tailwind, 270/-90=left to right)
	
	// If we wish to use the weather correction features, we need to 
	// Correct the BC for any weather conditions.  If we want standard conditions,
	// then we can just leave this commented out.

	// bc = atmosphere_correction(bc, 0, 29.59, 100, .7);
	
	
	// First find the angle of the bore relative to the sighting system.
	// We call this the "zero angle", since it is the angle required to 
	// achieve a zero at a particular yardage.  This value isn't very useful
	// to us, but is required for making a full ballistic solution.
	// It is left here to allow for zero-ing at altitudes (bc) different from the
	// final solution, or to allow for zero's other than 0" (ex: 3" high at 100 yds)
	double zeroangle = zero_angle(G1, bc, v, 1.6, zero, 0);
	
	// Now we have everything needed to generate a full solution.
	// So we do.  The solution is stored in the pointer "sln" passed as the last argument.
	// k has the number of yards the solution is valid for, also the number of rows in the solution.
	k = Ballistics_solve(&solution, G1, bc, v, sh, angle, zeroangle, windspeed, windangle);
	
	// Now print a simple chart of X / Y trajectory spaced at 10yd increments
	int s=0;
	for (s=0; s<=1000; s+=100) {
		printf("X: %.0f     Y: %.2f\n", Ballistics_get_range(solution, s), Ballistics_get_path(solution, s));
	}

  Ballistics_free(solution);
	
	return 0;
}
