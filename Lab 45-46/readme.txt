Aim: Experiment with auto, static, register, and extern variables.
Concept Used:
Storage classes decide the scope, lifetime and default value of a variable. 
auto is the default class of local variables (created on every function call and destroyed on exit); 
static retains its value between function calls and is initialised only once; register requests the compiler to keep a frequently used variable in a CPU register for fast access (its address cannot be taken);
extern declares a global variable that is defined elsewhere so that it can be shared between functions/files.
