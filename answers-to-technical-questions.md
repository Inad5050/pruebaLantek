**How long did you spend on the coding test? What would you add to your solution if you had more time?**

3 hours. Some of the shapes included additional parameters, such as the circle's TipoPunto Centro. We don't need them to calculate their longitude, but we can add them to our new classes in order to use these same clases for other tasks.

**What mindset do you have in front of an older monolithic codebase? Have you faced this before?**

I have had to understand extensive code from my colleagues at 42 Urduliz. I try to find an entry point to the code, such as a main function, and elaborate a scheme of how the different parts interact. Then I document anything I am not familiar with. If I have to change anything I try to do it in the less disruptive way possible.

**How would you track down a performance issue? Have you ever had to do this?**

In 42 we've done several projects related to performance, from algorithmic efficiency (push_swap), to a multithreading project (philosophers), to making the most efficient server possible (webserv). When I detect a performance issue I first try to locate it using tools such as: valgrind --tool=callgrind. If I can't find it I scan the code for badly implemented loops or problematic segments, such as a listen() on a server, a fetch() on a frontend or a mutex on a multithread program. If the problem is not evident I design tests to try and systematically isolate it, until I can track it down.
