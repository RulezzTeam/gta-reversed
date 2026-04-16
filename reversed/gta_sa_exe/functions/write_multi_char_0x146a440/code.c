/*
 * Decompiled function
 * Entry address: 0x146a440
 * Signature: undefined write_multi_char(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: write_char @ 0x146a40d | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    _write_multi_char
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char();
  } while (*in_EAX != -1);
  return;
}

