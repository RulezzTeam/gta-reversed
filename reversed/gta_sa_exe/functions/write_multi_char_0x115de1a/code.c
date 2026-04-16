/*
 * Decompiled function
 * Entry address: 0x115de1a
 * Signature: undefined write_multi_char(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: write_char @ 0x115dde7 | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 2003 Release */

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

