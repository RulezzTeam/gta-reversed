/*
 * Decompiled function
 * Entry address: 0x12ab753
 * Signature: undefined write_string(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: write_char @ 0x12ab709 | (global)
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 2003 Release */

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  undefined2 *in_ECX;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    do {
      if (param_1 < 1) {
        return;
      }
      param_1 = param_1 + -1;
      write_char(*in_ECX);
      in_ECX = in_ECX + 1;
    } while (*in_EAX != -1);
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}

