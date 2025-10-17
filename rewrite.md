# Ideas

## 1. Classes

I would create an abstract GeometricalForm class with a getLength() pure virtual method. Each shape class would inherit from it and have its own private variables corresponding to their singular characteristics (angle for line, radius for circle, etc...).
Current problems and what this solution could do to improve them:

- Current code is too confusing, there is too much code and too many variable and struct names to remember.

	__=>__ make it shorter and simpler. We would just need to call the same method everytime, without worrying about what is called what.

- Currently if we were to implement a new shape or delete a previous one we would need to:
	- add a new struct, making our code even longer.
	- add a new case to the switch.
	- maybe add new variables to the function.
	- add a new element to TipoIdentEltoGeo and TCurve2D.

	__=>__ make it so the logic of every new shape is encapsulated in its own class. Creating new shapes would be easier without the need to change many parts of the code.

- Current code is not easy to mantain. All shape structs only have one common element (typedef double TReal;), which makes it fast and easy to change the type of data we are using to represent shapes. But if we were to make other changes to every shape we would need to go one by one.
	
	__=>__ unify the code referred to every common element of every shape, making it easier to change them all at the same time.

- Current code is prone to fatal mistakes. There is a non-optimal implement to avoid accessing the wrong shape with the wrong way to calculate longitude: we use switch plus enum and union to identify our current shape. If we were, for example, to mistype one of the many variable names in enum, union or case, it would signify accessing a non existent element in the wrong struct (Radio in TipoSegmento), causing the program to crash or generating an undefined behavior by accessing random memory.
	
	__=>__ By using a virtual method getLenght(), we make it impossible to mix a length calculating method with the wrong shape, avoiding fatal errors.

## 2. Language

Mixing english and spanish makes understanding what each struct and variable name means more confusing. I would just use english. Makes it easier to understand for non-spanish speakers, non-english speaking programmers are probably used to the usual English names in variables and such.
