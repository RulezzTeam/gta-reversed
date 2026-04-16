/*
 * Decompiled function
 * Entry address: 0x146db6f
 * Signature: undefined __shift(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_014691dc @ 0x14691dc | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 2003 Release */

void __shift(void)

{
  char *in_EAX;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    _strlen(in_EAX);
    FUN_014691dc(in_EAX + unaff_EDI);
  }
  return;
}

