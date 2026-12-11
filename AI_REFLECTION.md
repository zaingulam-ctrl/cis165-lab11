# AI Reflection
 
**Tools:** I used Claude Ai. It drafted the code and to help the plan. I ran the tests and checked the work myself.
 
**One decision:** The draft stops the swap loop at SIZE / 2 and uses a temp variable. I accepted this because each swap handles two elements, so only half of the array has to be visited. Going further would swap pairs back to where they started.
 
**A specific check:** I tested 1 4 9 16 9 7 4 9 11. I expected 11 9 4 7 9 16 9 4 1 and my program printed the same thing. This showed that the swaps work for an odd-length array and the middle value stays in place.
 
**Learning:** I can now reverse an array using two indices . I still need to practice figuring out where a loop should stop and working with array indices.
