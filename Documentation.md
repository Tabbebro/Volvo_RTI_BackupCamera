9.4.2026
- Started working on the project based on: 
	https://www.volvoforums.org.uk/forum/technical-topics/s80-98-06-s60-00-09-v70-xc70-00-07-general/254692-volvo-rti-navigation-project-with-android-odroid-platform.
- Setup arduino
	- Arduino checks pin 2 for a voltage which will be taken from the reverse light (needs a stepdown 12v - 5v)
	- When pin 2 is HIGH sends a 0x4C byte to start RTI unit
	- When pin 2 is Low sends a 0x46 byte to shutdown RTI unit
- External screen is a 6.5 inch screen from china it is controlled with a RTD2660H-J controller
- Screen doesn't need controlling because it will go to sleep 10s when there is no signal (signal will only come when camera gets power from reverse)
