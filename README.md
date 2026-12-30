# KirkBallistics
A Ballistics library based on libballistics Created by Derek Yates and Updated by William Grimfor solution of second shooter at Charlie Kirk Assassination

This is a free open source software project so that anyone can pick up from here and improve it. 
For Charlie Kirk. 

I leveraged [https://github.com/grimwm/libballistics] as the baseline for use of the known NASA ballistic drag profiles.

Here is how this library works (from [https://github.com/grimwm/libballistics]):
## Exterior Ballistics Primer for Small Arms

### Exterior ballistic problems do not generally have algebraic solutions. The models are step-wise models, developed using complex doppler radar ranges. Exterior ballistic models attempt to describe how a projectile behaves at a particular velocity by relating it to a "standard" projectile, which was tested in depth.

### The most common drag function in use is the G1 drag function. Virtually all published "ballistic coefficient" data in reloading manuals and product literature are G1 drag coefficients.

#### What this means is it is a numerical analysis method not a perfect model because physics in real life is fucking impossible to generalize to cutesy simplified models. If I sound like your professor you should have listened more!

I include side data for anyone to advance this work but I make no claims it is the accurate data given the mystery and evidence tampering that happened in the Kirk investigation. 

Assumed ballistic profile for a supposed Springfield .30-06 bullet (Mauser 98) is below:
<img width="1200" height="1200" alt="image" src="https://github.com/user-attachments/assets/bb60a70d-8195-4b59-923d-19ab1b375231" />
This is from https://www.mathscinotes.com/2011/01/ballistics-ogives-and-bullet-shapes-part-1/ and it explains the process for constructing a bullet profile (and 3D volume therefrom) so that one can compute an approximate coefficient of drag for a specific shape:
<img width="444" height="354" alt="image" src="https://github.com/user-attachments/assets/3d98426d-ac3b-4b50-8de7-bafde6db2e83" />

Here is an x-ray 3D representation of what bullet looks like in a cartridge:
<img width="474" height="474" alt="image" src="https://github.com/user-attachments/assets/552ff6c2-cd08-4cae-ab91-39359e67b017" />

These are the possible alternatives:
<img width="1920" height="1920" alt="image" src="https://github.com/user-attachments/assets/cd747d55-360b-40ab-90c8-1e2a070c28a6" />

Here is the most likely ballistic shape based on investigation evidence:
<img width="474" height="474" alt="image" src="https://github.com/user-attachments/assets/8a4405fe-dfc2-4710-8ed1-2884451bd408" />


[https://www.remington.com/rifle/shop-by-caliber/shop-all-calibers/29-27826.html]
Specific ammunition data below comes from above:
Core-Lokt, 30-06 Springfield, 150 Grain, Pointed Soft Point Core Lokt, 2910 fps

Product Overview

THE DEADLIEST MUSHROOM IN THE WOODS. Since 1939, Core-Lokt has earned the trust of generations by delivering dependable accuracy and proven terminal performance. Its original controlled-expansion design locks the jacket and core together for reliable expansion, deep penetration, and exceptional weight retention. From time-honored hunting cartridges to today’s most popular calibers, Core-Lokt remains the standard by which hunting ammunition is measured.

    CONTROLLED EXPANSION: Tapered jacket design expands reliably across a wide range of velocities.
    DEEP PENETRATION: Locked jacket and lead core, retain weight and drive through tough game.
    PROVEN IN THE FIELD: Available in an extensive range of calibers and bullet weights for nearly every hunt.

Specs
Caliber 	30-06 Springfield
Grain Weight 	150
Bullet Style 	Pointed Soft Point Core Lokt
Muzzle Velocity 	2910
Ballistic Coefficient 	.314
Package Quantity 	20
Usage 	Big Game

Velocity Profile over distance:
<img width="474" height="474" alt="image" src="https://github.com/user-attachments/assets/67ec3ca0-7382-4b8b-833f-531fd518d151" />
<img width="1211" height="913" alt="image" src="https://github.com/user-attachments/assets/4768d525-82a2-4156-bd51-b0864f110571" />


Energy Profile over distance:
<img width="1198" height="909" alt="image" src="https://github.com/user-attachments/assets/1f3be9ac-b6cb-41b3-afd4-a95dcedfc164" />

Wind Drift in Inches (at 10 MPH):
<img width="1198" height="909" alt="image" src="https://github.com/user-attachments/assets/a0a64c72-306b-450e-a027-f111a1e82786" />

Average Bullet Drop over Range 
(Height of bullet trajectory in inches above or below line of sight if zeroed at 100 yards. Sights 1.5 inches above bore line.)
<img width="1198" height="909" alt="image" src="https://github.com/user-attachments/assets/35e87c0c-33c8-4d30-bd94-90dd03d870bb" />

Long Range Bullet Drop:
<img width="1198" height="909" alt="image" src="https://github.com/user-attachments/assets/e5f79e14-0829-4fb9-8420-15b42cb9390a" />


Professor Maher's Time Difference from Crack to Thump: 0.241s or 241ms

Conversions to SI Units:

1 Yard            = 0.9144m
100 Yards         = 91.44m
153.1059 Yards    = 140m  (as per Professor Rob Maher's data analysis)
200 Yards         = 182.88m
300 Yards         = 274.32m


Interpolations at suspected distance
At 153.1059 Yards (140m)
Bullet Velocity: 2461.399 ft/s  ----> 750.1128 m/s
Energy Pound-Foot : 2059.0636 Pound-Foot -----> 2791.715 Nm
Bullet Drop: 2.753561495 inches ----> 0.06994046 m
Wind Drift (at 10 MPH): 2.6993888 inches ---> 0.06856448 m    

Bullet Velocity Converted:
            1 ft/s          0.3048 m/s
0M          2920 ft/s      890.016 m/s
91.44m      2617 ft/s      797.6616 m/s
797.6616     461.399 ft/s  750.1128 m/s


Bullet Energy Converted:
1 Foot-Pound = 1.385818 Nm
2820 Foot Pounds = 3823.407 Nm
2280 Foot Pounds = 3091.265 Nm
1826  Foot Pounds = 2475.724 Nm


Product Safety Sheet: [https://www.remington.com/on/demandware.static/-/Library-Sites-RemingtonSharedLibrary/default/dw31ba2518/productPdfFiles/7VO_Centerfire_Rifle_Ammunition_SDS_NA_09262024.pdf]







