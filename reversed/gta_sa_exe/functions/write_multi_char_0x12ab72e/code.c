/*
 * Decompiled function
 * Entry address: 0x12ab72e
 * Signature: undefined write_multi_char(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: write_char @ 0x12ab709 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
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
    write_char(param_1);
  } while (*in_EAX != -1);
  return;
}

